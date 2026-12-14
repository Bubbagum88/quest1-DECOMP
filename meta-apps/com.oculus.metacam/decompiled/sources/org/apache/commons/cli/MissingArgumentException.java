package org.apache.commons.cli;

/* loaded from: classes.dex */
public class MissingArgumentException extends ParseException {
    public Option option;

    public MissingArgumentException(Option option) {
        super("Missing argument for option: " + option.getKey());
        this.option = option;
    }
}
