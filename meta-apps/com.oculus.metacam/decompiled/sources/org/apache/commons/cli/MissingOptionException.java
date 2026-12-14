package org.apache.commons.cli;

import java.util.List;

/* loaded from: classes.dex */
public class MissingOptionException extends ParseException {
    public List missingOptions;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MissingOptionException(java.util.List r4) {
        /*
            r3 = this;
            java.lang.String r0 = "Missing required option"
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>(r0)
            int r1 = r4.size()
            r0 = 1
            if (r1 != r0) goto L35
            java.lang.String r0 = ""
        L10:
            r2.append(r0)
            java.lang.String r0 = ": "
            r2.append(r0)
            java.util.Iterator r1 = r4.iterator()
        L1c:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L38
            java.lang.Object r0 = r1.next()
            r2.append(r0)
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L1c
            java.lang.String r0 = ", "
            r2.append(r0)
            goto L1c
        L35:
            java.lang.String r0 = "s"
            goto L10
        L38:
            java.lang.String r1 = r2.toString()
            r3.<init>(r1)
            r3.missingOptions = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.MissingOptionException.<init>(java.util.List):void");
    }
}
