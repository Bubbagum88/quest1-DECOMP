package org.apache.commons.cli;

/* loaded from: classes.dex */
public class AlreadySelectedException extends ParseException {
    public OptionGroup group;
    public Option option;

    public AlreadySelectedException(OptionGroup optionGroup, Option option) {
        super("The option '" + option.getKey() + "' was specified but an option from this group has already been selected: '" + optionGroup.selected + "'");
        this.group = optionGroup;
        this.option = option;
    }
}
