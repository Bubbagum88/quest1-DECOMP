package org.apache.commons.cli;

/* loaded from: classes2.dex */
public class AlreadySelectedException extends ParseException {
    public static final long serialVersionUID = 3674381532418544760L;
    public OptionGroup group;
    public Option option;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AlreadySelectedException(org.apache.commons.cli.OptionGroup r7, org.apache.commons.cli.Option r8) {
        /*
            r6 = this;
            java.lang.String r0 = "The option '"
            java.lang.String r1 = r8.opt
            if (r1 != 0) goto L8
            java.lang.String r1 = r8.longOpt
        L8:
            java.lang.String r2 = "' was specified but an option from this group "
            java.lang.String r3 = "has already been selected: '"
            java.lang.String r4 = r7.selected
            java.lang.String r5 = "'"
            java.lang.String r0 = kotlin.C03K.A0G(r0, r1, r2, r3, r4, r5)
            r6.<init>(r0)
            r6.group = r7
            r6.option = r8
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.AlreadySelectedException.<init>(org.apache.commons.cli.OptionGroup, org.apache.commons.cli.Option):void");
    }

    public Option getOption() {
        return this.option;
    }

    public OptionGroup getOptionGroup() {
        return this.group;
    }

    public AlreadySelectedException(String str) {
        super(str);
    }
}
