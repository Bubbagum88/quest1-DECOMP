package org.apache.commons.cli;

import java.io.Serializable;
import java.util.Arrays;
import java.util.Comparator;

/* loaded from: classes.dex */
public class HelpFormatter {

    @Deprecated
    public int defaultWidth = 74;

    @Deprecated
    public int defaultLeftPad = 1;

    @Deprecated
    public int defaultDescPad = 3;

    @Deprecated
    public String defaultSyntaxPrefix = "usage: ";

    @Deprecated
    public String defaultNewLine = System.getProperty("line.separator");

    @Deprecated
    public String defaultOptPrefix = "-";

    @Deprecated
    public String defaultLongOptPrefix = "--";

    @Deprecated
    public String defaultArgName = "arg";
    public Comparator<Option> optionComparator = new OptionComparator();
    public String longOptSeparator = " ";

    public static class OptionComparator implements Serializable, Comparator<Option> {
        @Override // java.util.Comparator
        public /* bridge */ /* synthetic */ int compare(Option option, Option option2) {
            return option.getKey().compareToIgnoreCase(option2.getKey());
        }
    }

    public String createPadding(int i) {
        char[] cArr = new char[i];
        Arrays.fill(cArr, ' ');
        return new String(cArr);
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0039, code lost:
    
        return r2;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int findWrapPos(java.lang.String r6, int r7, int r8) {
        /*
            r5 = this;
            r4 = 10
            int r0 = r6.indexOf(r4, r8)
            r1 = -1
            if (r0 == r1) goto Le
            if (r0 > r7) goto Le
            int r0 = r0 + 1
            return r0
        Le:
            r0 = 9
            int r0 = r6.indexOf(r0, r8)
            if (r0 == r1) goto L1b
            if (r0 > r7) goto L1b
            int r0 = r0 + 1
            return r0
        L1b:
            int r7 = r7 + r8
            int r3 = r6.length()
            if (r7 < r3) goto L23
            return r1
        L23:
            r2 = r7
        L24:
            if (r2 < r8) goto L37
            char r1 = r6.charAt(r2)
            r0 = 32
            if (r1 == r0) goto L37
            if (r1 == r4) goto L37
            r0 = 13
            if (r1 == r0) goto L37
            int r2 = r2 + (-1)
            goto L24
        L37:
            if (r2 <= r8) goto L3a
            return r2
        L3a:
            if (r7 != r3) goto L3d
            r7 = -1
        L3d:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.HelpFormatter.findWrapPos(java.lang.String, int, int):int");
    }

    public String rtrim(String str) {
        int length;
        if (str == null || (length = str.length()) == 0) {
            return str;
        }
        while (length > 0 && Character.isWhitespace(str.charAt(length - 1))) {
            length--;
        }
        return str.substring(0, length);
    }
}
