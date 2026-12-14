package org.apache.commons.cli;

import java.io.BufferedReader;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.Serializable;
import java.io.StringReader;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class HelpFormatter {
    public static final String DEFAULT_ARG_NAME = "arg";
    public static final int DEFAULT_DESC_PAD = 3;
    public static final int DEFAULT_LEFT_PAD = 1;
    public static final String DEFAULT_LONG_OPT_PREFIX = "--";
    public static final String DEFAULT_LONG_OPT_SEPARATOR = " ";
    public static final String DEFAULT_OPT_PREFIX = "-";
    public static final String DEFAULT_SYNTAX_PREFIX = "usage: ";
    public static final int DEFAULT_WIDTH = 74;

    @Deprecated
    public int defaultWidth = 74;

    @Deprecated
    public int defaultLeftPad = 1;

    @Deprecated
    public int defaultDescPad = 3;

    @Deprecated
    public String defaultSyntaxPrefix = DEFAULT_SYNTAX_PREFIX;

    @Deprecated
    public String defaultNewLine = System.getProperty("line.separator");

    @Deprecated
    public String defaultOptPrefix = DEFAULT_OPT_PREFIX;

    @Deprecated
    public String defaultLongOptPrefix = DEFAULT_LONG_OPT_PREFIX;

    @Deprecated
    public String defaultArgName = DEFAULT_ARG_NAME;
    public Comparator<Option> optionComparator = new OptionComparator();
    public String longOptSeparator = DEFAULT_LONG_OPT_SEPARATOR;

    public static class OptionComparator implements Comparator<Option>, Serializable {
        public static final long serialVersionUID = 5305467873966684014L;

        @Override // java.util.Comparator
        public int compare(Option option, Option option2) {
            String str = option.opt;
            if (str == null) {
                str = option.longOpt;
            }
            String str2 = option2.opt;
            if (str2 == null) {
                str2 = option2.longOpt;
            }
            return str.compareToIgnoreCase(str2);
        }

        public /* synthetic */ OptionComparator(AnonymousClass1 anonymousClass1) {
        }

        public OptionComparator() {
        }
    }

    public void printHelp(String str, String str2, Options options, String str3) {
        printHelp(str, str2, options, str3, false);
    }

    public StringBuffer renderWrappedText(StringBuffer stringBuffer, int i, int i2, String str) {
        int findWrapPos = findWrapPos(str, i, 0);
        if (findWrapPos == -1) {
            stringBuffer.append(rtrim(str));
            return stringBuffer;
        }
        stringBuffer.append(rtrim(str.substring(0, findWrapPos)));
        stringBuffer.append(this.defaultNewLine);
        if (i2 >= i) {
            i2 = 1;
        }
        String createPadding = createPadding(i2);
        while (true) {
            str = C03K.A05(createPadding, str.substring(findWrapPos).trim());
            findWrapPos = findWrapPos(str, i, 0);
            if (findWrapPos == -1) {
                stringBuffer.append(str);
                return stringBuffer;
            }
            if (str.length() > i && findWrapPos == i2 - 1) {
                findWrapPos = i;
            }
            stringBuffer.append(rtrim(str.substring(0, findWrapPos)));
            stringBuffer.append(this.defaultNewLine);
        }
    }

    private void appendOption(StringBuffer stringBuffer, Option option, boolean z) {
        String str;
        String str2;
        if (!z) {
            stringBuffer.append("[");
        }
        if (option.opt != null) {
            stringBuffer.append(DEFAULT_OPT_PREFIX);
            str = option.opt;
        } else {
            stringBuffer.append(DEFAULT_LONG_OPT_PREFIX);
            str = option.longOpt;
        }
        stringBuffer.append(str);
        if (option.hasArg() && ((str2 = option.argName) == null || str2.length() != 0)) {
            stringBuffer.append(option.opt == null ? this.longOptSeparator : DEFAULT_LONG_OPT_SEPARATOR);
            stringBuffer.append("<");
            String str3 = option.argName;
            if (str3 == null) {
                str3 = this.defaultArgName;
            }
            stringBuffer.append(str3);
            stringBuffer.append(">");
        }
        if (z) {
            return;
        }
        stringBuffer.append("]");
    }

    private void appendOptionGroup(StringBuffer stringBuffer, OptionGroup optionGroup) {
        if (!optionGroup.required) {
            stringBuffer.append("[");
        }
        ArrayList A07 = AnonymousClass002.A07(optionGroup.optionMap.values());
        Comparator<Option> comparator = this.optionComparator;
        if (comparator != null) {
            Collections.sort(A07, comparator);
        }
        Iterator it = A07.iterator();
        while (it.hasNext()) {
            appendOption(stringBuffer, (Option) it.next(), true);
            if (it.hasNext()) {
                stringBuffer.append(" | ");
            }
        }
        if (optionGroup.required) {
            return;
        }
        stringBuffer.append("]");
    }

    private Appendable renderWrappedTextBlock(StringBuffer stringBuffer, int i, int i2, String str) {
        try {
            BufferedReader bufferedReader = new BufferedReader(new StringReader(str));
            boolean z = true;
            while (true) {
                String readLine = bufferedReader.readLine();
                if (readLine == null) {
                    break;
                }
                if (z) {
                    z = false;
                } else {
                    stringBuffer.append(this.defaultNewLine);
                }
                renderWrappedText(stringBuffer, i, i2, readLine);
            }
        } catch (IOException unused) {
        }
        return stringBuffer;
    }

    public String createPadding(int i) {
        char[] cArr = new char[i];
        Arrays.fill(cArr, ' ');
        return new String(cArr);
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0036, code lost:
    
        if (r8 == r2) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0038, code lost:
    
        return r8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int findWrapPos(java.lang.String r7, int r8, int r9) {
        /*
            r6 = this;
            r5 = 10
            int r0 = r7.indexOf(r5, r9)
            r4 = -1
            if (r0 == r4) goto Le
            if (r0 > r8) goto Le
        Lb:
            int r3 = r0 + 1
        Ld:
            return r3
        Le:
            r0 = 9
            int r0 = r7.indexOf(r0, r9)
            if (r0 == r4) goto L19
            if (r0 > r8) goto L19
            goto Lb
        L19:
            int r8 = r8 + r9
            int r2 = r7.length()
            if (r8 >= r2) goto L39
            r3 = r8
        L21:
            if (r3 < r9) goto L34
            char r1 = r7.charAt(r3)
            r0 = 32
            if (r1 == r0) goto L34
            if (r1 == r5) goto L34
            r0 = 13
            if (r1 == r0) goto L34
            int r3 = r3 + (-1)
            goto L21
        L34:
            if (r3 > r9) goto Ld
            if (r8 == r2) goto L39
            return r8
        L39:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.HelpFormatter.findWrapPos(java.lang.String, int, int):int");
    }

    public String getArgName() {
        return this.defaultArgName;
    }

    public int getDescPadding() {
        return this.defaultDescPad;
    }

    public int getLeftPadding() {
        return this.defaultLeftPad;
    }

    public String getLongOptPrefix() {
        return this.defaultLongOptPrefix;
    }

    public String getLongOptSeparator() {
        return this.longOptSeparator;
    }

    public String getNewLine() {
        return this.defaultNewLine;
    }

    public String getOptPrefix() {
        return this.defaultOptPrefix;
    }

    public Comparator<Option> getOptionComparator() {
        return this.optionComparator;
    }

    public String getSyntaxPrefix() {
        return this.defaultSyntaxPrefix;
    }

    public int getWidth() {
        return this.defaultWidth;
    }

    public void printOptions(PrintWriter printWriter, int i, Options options, int i2, int i3) {
        StringBuffer stringBuffer = new StringBuffer();
        renderOptions(stringBuffer, i, options, i2, i3);
        printWriter.println(stringBuffer.toString());
    }

    public void printUsage(PrintWriter printWriter, int i, String str, Options options) {
        StringBuffer stringBuffer = new StringBuffer(this.defaultSyntaxPrefix);
        stringBuffer.append(str);
        stringBuffer.append(DEFAULT_LONG_OPT_SEPARATOR);
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A07 = AnonymousClass002.A07(Collections.unmodifiableCollection(options.helpOptions()));
        Comparator<Option> comparator = this.optionComparator;
        if (comparator != null) {
            Collections.sort(A07, comparator);
        }
        Iterator it = A07.iterator();
        while (it.hasNext()) {
            Option option = (Option) it.next();
            OptionGroup optionGroup = options.getOptionGroup(option);
            if (optionGroup == null) {
                appendOption(stringBuffer, option, option.required);
            } else if (!A0m.contains(optionGroup)) {
                A0m.add(optionGroup);
                appendOptionGroup(stringBuffer, optionGroup);
            }
            if (it.hasNext()) {
                stringBuffer.append(DEFAULT_LONG_OPT_SEPARATOR);
            }
        }
        printWrapped(printWriter, i, stringBuffer.toString().indexOf(32) + 1, stringBuffer.toString());
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0066 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0021 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.StringBuffer renderOptions(java.lang.StringBuffer r13, int r14, org.apache.commons.cli.Options r15, int r16, int r17) {
        /*
            r12 = this;
            r0 = r16
            java.lang.String r9 = r12.createPadding(r0)
            r5 = r17
            java.lang.String r4 = r12.createPadding(r5)
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()
            java.util.List r8 = r15.helpOptions()
            java.util.Comparator<org.apache.commons.cli.Option> r0 = r12.optionComparator
            if (r0 == 0) goto L1b
            java.util.Collections.sort(r8, r0)
        L1b:
            java.util.Iterator r11 = r8.iterator()
            r1 = 0
            r2 = 0
        L21:
            boolean r0 = r11.hasNext()
            if (r0 == 0) goto Lab
            java.lang.Object r7 = r11.next()
            org.apache.commons.cli.Option r7 = (org.apache.commons.cli.Option) r7
            java.lang.StringBuffer r6 = new java.lang.StringBuffer
            r6.<init>()
            java.lang.String r0 = r7.opt
            if (r0 != 0) goto L90
            r6.append(r9)
            java.lang.String r0 = "   "
            r6.append(r0)
        L3e:
            java.lang.String r0 = r12.defaultLongOptPrefix
            r6.append(r0)
            java.lang.String r0 = r7.longOpt
            r6.append(r0)
        L48:
            boolean r0 = r7.hasArg()
            if (r0 == 0) goto L5d
            java.lang.String r10 = r7.argName
            if (r10 == 0) goto L6b
            int r0 = r10.length()
            if (r0 != 0) goto L6b
            r0 = 32
            r6.append(r0)
        L5d:
            r3.add(r6)
            int r0 = r6.length()
            if (r0 <= r2) goto L21
            int r2 = r6.length()
            goto L21
        L6b:
            java.lang.String r0 = r7.longOpt
            boolean r0 = kotlin.AnonymousClass001.A1W(r0)
            if (r0 == 0) goto L8d
            java.lang.String r0 = r12.longOptSeparator
        L75:
            r6.append(r0)
            java.lang.String r0 = "<"
            r6.append(r0)
            if (r10 == 0) goto L8a
            java.lang.String r0 = r7.argName
        L81:
            r6.append(r0)
            java.lang.String r0 = ">"
            r6.append(r0)
            goto L5d
        L8a:
            java.lang.String r0 = r12.defaultArgName
            goto L81
        L8d:
            java.lang.String r0 = " "
            goto L75
        L90:
            r6.append(r9)
            java.lang.String r0 = r12.defaultOptPrefix
            r6.append(r0)
            java.lang.String r0 = r7.opt
            r6.append(r0)
            java.lang.String r0 = r7.longOpt
            boolean r0 = kotlin.AnonymousClass001.A1W(r0)
            if (r0 == 0) goto L48
            r0 = 44
            r6.append(r0)
            goto L3e
        Lab:
            java.util.Iterator r9 = r8.iterator()
        Laf:
            boolean r0 = r9.hasNext()
            if (r0 == 0) goto Lfe
            java.lang.Object r7 = r9.next()
            org.apache.commons.cli.Option r7 = (org.apache.commons.cli.Option) r7
            int r8 = r1 + 1
            java.lang.Object r0 = r3.get(r1)
            java.lang.StringBuffer r0 = (java.lang.StringBuffer) r0
            java.lang.String r0 = r0.toString()
            java.lang.StringBuilder r6 = kotlin.AnonymousClass001.A0j(r0)
            int r0 = r6.length()
            if (r0 >= r2) goto Lde
            int r0 = r6.length()
            int r0 = r2 - r0
            java.lang.String r0 = r12.createPadding(r0)
            r6.append(r0)
        Lde:
            r6.append(r4)
            int r1 = r2 + r17
            java.lang.String r0 = r7.description
            if (r0 == 0) goto Lea
            r6.append(r0)
        Lea:
            java.lang.String r0 = r6.toString()
            r12.renderWrappedText(r13, r14, r1, r0)
            boolean r0 = r9.hasNext()
            if (r0 == 0) goto Lfc
            java.lang.String r0 = r12.defaultNewLine
            r13.append(r0)
        Lfc:
            r1 = r8
            goto Laf
        Lfe:
            return r13
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.HelpFormatter.renderOptions(java.lang.StringBuffer, int, org.apache.commons.cli.Options, int, int):java.lang.StringBuffer");
    }

    public String rtrim(String str) {
        int length;
        if (str == null || (length = str.length()) == 0) {
            return str;
        }
        while (length > 0 && Character.isWhitespace(str.charAt(length - 1))) {
            length--;
        }
        return C1Gf.A0P(str, length);
    }

    public void setArgName(String str) {
        this.defaultArgName = str;
    }

    public void setDescPadding(int i) {
        this.defaultDescPad = i;
    }

    public void setLeftPadding(int i) {
        this.defaultLeftPad = i;
    }

    public void setLongOptPrefix(String str) {
        this.defaultLongOptPrefix = str;
    }

    public void setLongOptSeparator(String str) {
        this.longOptSeparator = str;
    }

    public void setNewLine(String str) {
        this.defaultNewLine = str;
    }

    public void setOptPrefix(String str) {
        this.defaultOptPrefix = str;
    }

    public void setOptionComparator(Comparator<Option> comparator) {
        this.optionComparator = comparator;
    }

    public void setSyntaxPrefix(String str) {
        this.defaultSyntaxPrefix = str;
    }

    public void setWidth(int i) {
        this.defaultWidth = i;
    }

    public void printWrapped(PrintWriter printWriter, int i, int i2, String str) {
        StringBuffer stringBuffer = new StringBuffer(str.length());
        renderWrappedTextBlock(stringBuffer, i, i2, str);
        printWriter.println(stringBuffer.toString());
    }

    public void printHelp(String str, Options options) {
        printHelp(this.defaultWidth, str, null, options, null, false);
    }

    public void printUsage(PrintWriter printWriter, int i, String str) {
        int indexOf = str.indexOf(32) + 1;
        String str2 = this.defaultSyntaxPrefix;
        printWrapped(printWriter, i, str2.length() + indexOf, C03K.A05(str2, str));
    }

    public void printWrapped(PrintWriter printWriter, int i, String str) {
        printWrapped(printWriter, i, 0, str);
    }

    public void printHelp(PrintWriter printWriter, int i, String str, String str2, Options options, int i2, int i3, String str3, boolean z) {
        if (str != null && str.length() != 0) {
            if (z) {
                printUsage(printWriter, i, str, options);
            } else {
                printUsage(printWriter, i, str);
            }
            if (str2 != null && str2.trim().length() > 0) {
                printWrapped(printWriter, i, str2);
            }
            printOptions(printWriter, i, options, i2, i3);
            if (str3 == null || str3.trim().length() <= 0) {
                return;
            }
            printWrapped(printWriter, i, str3);
            return;
        }
        throw AnonymousClass001.A0M("cmdLineSyntax not provided");
    }

    public void printHelp(String str, Options options, boolean z) {
        printHelp(this.defaultWidth, str, null, options, null, z);
    }

    public void printHelp(int i, String str, String str2, Options options, String str3, boolean z) {
        PrintWriter printWriter = new PrintWriter(System.out);
        printHelp(printWriter, i, str, str2, options, this.defaultLeftPad, this.defaultDescPad, str3, z);
        printWriter.flush();
    }

    public void printHelp(PrintWriter printWriter, int i, String str, String str2, Options options, int i2, int i3, String str3) {
        printHelp(printWriter, i, str, str2, options, i2, i3, str3, false);
    }

    public void printHelp(String str, String str2, Options options, String str3, boolean z) {
        printHelp(this.defaultWidth, str, str2, options, str3, z);
    }

    public void printHelp(int i, String str, String str2, Options options, String str3) {
        printHelp(i, str, str2, options, str3, false);
    }
}
