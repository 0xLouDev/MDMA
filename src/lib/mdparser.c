#include "mdparser.h"

void	free_node(t_node n)
{

}

t_node	*parse_markdown_fd(int fd)
{
	// read fd
	// then call parse_markdown with content 
}

t_node	*parse_markdown(char *md)
{
	t_node	*root;
	int		i;

	root = (t_node *)malloc(sizeof(t_node));
	if (!root)
		return (NULL);

	root->text_content = NULL;
	root->children = NULL;
	root->next = NULL;
	root->type = ROOT;
	i = 0;
	while (md[i])
	{
		// do stuf idc
		i++;
	}
}