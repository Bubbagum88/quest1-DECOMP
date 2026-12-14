package org.apache.commons.cli;

/* loaded from: classes2.dex */
public class MissingArgumentException extends ParseException {
    public static final long serialVersionUID = -7098538588704965017L;
    public Option option;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MissingArgumentException(org.apache.commons.cli.Option r3) {
        /*
            r2 = this;
            java.lang.String r1 = "Missing argument for option: "
            java.lang.String r0 = r3.opt
            if (r0 != 0) goto L8
            java.lang.String r0 = r3.longOpt
        L8:
            java.lang.String r0 = kotlin.C03K.A05(r1, r0)
            r2.<init>(r0)
            r2.option = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.MissingArgumentException.<init>(org.apache.commons.cli.Option):void");
    }

    public Option getOption() {
        return this.option;
    }

    public MissingArgumentException(String str) {
        super(str);
    }
}
