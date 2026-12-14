package org.apache.commons.cli;

/* loaded from: classes.dex */
public class UnrecognizedOptionException extends ParseException {
    public String option;

    public UnrecognizedOptionException(String str, String str2) {
        super(str);
        this.option = str2;
    }
}
