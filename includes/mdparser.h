#ifndef MDPARSER_H
# define MDPARSER_H

# include <stdlib.h>

enum e_text_modifier
{
	ITALIC			=	0b00000001,
	BOLD			=	0b00000010,
	STRIKETHROUGH	=	0b00000100,
	UNDERLINED		=	0b00001000,
	LINK			=	0b00010000,
	CODE			=	0b00100000
};

typedef struct s_text
{
	char	*content;
	char	*content_add;
	int		text_modif;
}	t_text;

typedef enum e_mdtype
{
	ROOT = 1,
	TEXT,
	HEADER_1,
	HEADER_2,
	HEADER_3,
	HEADER_4,
	HEADER_5,
	HEADER_6,
	BLOCK_QUOTE,
	ORDERED_LIST,
	ORDERED_LIST_ELEM,
	UNORDERED_LIST,
	UNORDERED_LIST_ELEM,
	IMAGE,
	CODE_BLOCK
}	t_mdtype;

typedef struct s_node
{
	t_text		*text_content;
	t_mdtype	type;
	t_node		*children;
	t_node		*next;
}	t_node;

t_node	*parse_markdown(char *md);
t_node	*parse_markdown_fd(int fd);

#endif