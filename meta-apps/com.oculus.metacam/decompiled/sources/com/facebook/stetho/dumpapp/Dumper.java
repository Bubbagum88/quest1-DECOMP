package com.facebook.stetho.dumpapp;

import java.io.InputStream;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.apache.commons.cli.CommandLine;
import org.apache.commons.cli.GnuParser;
import org.apache.commons.cli.HelpFormatter;
import org.apache.commons.cli.Option;
import org.apache.commons.cli.Options;
import org.apache.commons.cli.Parser;

/* loaded from: classes.dex */
public class Dumper {
    public final Map<String, DumperPlugin> mDumperPlugins;
    public final GlobalOptions mGlobalOptions;
    public final Parser mParser;

    public Dumper(Iterable<DumperPlugin> iterable) {
        GnuParser gnuParser = new GnuParser();
        HashMap hashMap = new HashMap();
        for (DumperPlugin dumperPlugin : iterable) {
            hashMap.put(dumperPlugin.getName(), dumperPlugin);
        }
        this.mDumperPlugins = Collections.unmodifiableMap(hashMap);
        this.mParser = gnuParser;
        this.mGlobalOptions = new GlobalOptions();
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b1, code lost:
    
        if (1 != 0) goto L32;
     */
    /* JADX WARN: Not initialized variable reg: 2, insn: 0x013b: INVOKE (r0v2 ?? I:java.lang.RuntimeException), (r2 I:java.io.PrintStream) VIRTUAL call: java.lang.RuntimeException.printStackTrace(java.io.PrintStream):void A[MD:(java.io.PrintStream):void (s)] (LINE:31046), block:B:80:0x013b */
    /* JADX WARN: Not initialized variable reg: 2, insn: 0x0146: INVOKE (r2 I:java.io.PrintStream), (r0 I:java.lang.String) VIRTUAL call: java.io.PrintStream.println(java.lang.String):void A[MD:(java.lang.String):void (c)], block:B:75:0x0142 */
    /* JADX WARN: Not initialized variable reg: 2, insn: 0x014f: INVOKE (r2 I:java.io.PrintStream), (r0 I:java.lang.String) VIRTUAL call: java.io.PrintStream.println(java.lang.String):void A[MD:(java.lang.String):void (c)], block:B:83:0x014b */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00b6 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x006e A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int dump(java.io.InputStream r14, java.io.PrintStream r15, java.io.PrintStream r16, java.lang.String[] r17) {
        /*
            Method dump skipped, instructions count: 342
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.stetho.dumpapp.Dumper.dump(java.io.InputStream, java.io.PrintStream, java.io.PrintStream, java.lang.String[]):int");
    }

    private void dumpPluginOutput(InputStream inputStream, PrintStream printStream, PrintStream printStream2, CommandLine commandLine) throws DumpException {
        ArrayList arrayList = new ArrayList(commandLine.args);
        if (arrayList.size() >= 1) {
            String str = (String) arrayList.remove(0);
            DumperPlugin dumperPlugin = this.mDumperPlugins.get(str);
            if (dumperPlugin != null) {
                dumperPlugin.dump(new DumperContext(inputStream, printStream, printStream2, this.mParser, arrayList));
                return;
            }
            throw new DumpException("No plugin named '" + str + "'");
        }
        throw new DumpException("Expected plugin argument");
    }

    private void dumpUsage(PrintStream printStream) {
        String str;
        HelpFormatter helpFormatter = new HelpFormatter();
        printStream.println("Usage: dumpapp [options] <plugin> [plugin-options]");
        PrintWriter printWriter = new PrintWriter(printStream);
        try {
            int i = helpFormatter.defaultWidth;
            Options options = this.mGlobalOptions.options;
            int i2 = helpFormatter.defaultLeftPad;
            int i3 = helpFormatter.defaultDescPad;
            StringBuffer stringBuffer = new StringBuffer();
            String createPadding = helpFormatter.createPadding(i2);
            String createPadding2 = helpFormatter.createPadding(i3);
            ArrayList arrayList = new ArrayList();
            List<Option> helpOptions = options.helpOptions();
            Comparator<Option> comparator = helpFormatter.optionComparator;
            if (comparator != null) {
                Collections.sort(helpOptions, comparator);
            }
            int i4 = 0;
            int i5 = 0;
            for (Option option : helpOptions) {
                StringBuffer stringBuffer2 = new StringBuffer();
                if (option.opt == null) {
                    stringBuffer2.append(createPadding);
                    stringBuffer2.append("   ");
                    stringBuffer2.append(helpFormatter.defaultLongOptPrefix);
                    stringBuffer2.append(option.longOpt);
                } else {
                    stringBuffer2.append(createPadding);
                    stringBuffer2.append(helpFormatter.defaultOptPrefix);
                    stringBuffer2.append(option.opt);
                    if (option.hasLongOpt()) {
                        stringBuffer2.append(',');
                        stringBuffer2.append(helpFormatter.defaultLongOptPrefix);
                        stringBuffer2.append(option.longOpt);
                    }
                }
                if (option.hasArg()) {
                    String str2 = option.argName;
                    if (str2 != null && str2.length() == 0) {
                        stringBuffer2.append(' ');
                    } else {
                        stringBuffer2.append(option.hasLongOpt() ? helpFormatter.longOptSeparator : " ");
                        stringBuffer2.append("<");
                        if (str2 == null) {
                            str = helpFormatter.defaultArgName;
                        } else {
                            str = option.argName;
                        }
                        stringBuffer2.append(str);
                        stringBuffer2.append(">");
                    }
                }
                arrayList.add(stringBuffer2);
                if (stringBuffer2.length() > i5) {
                    i5 = stringBuffer2.length();
                }
            }
            Iterator<Option> it = helpOptions.iterator();
            while (it.hasNext()) {
                Option next = it.next();
                int i6 = i4 + 1;
                StringBuilder sb = new StringBuilder(((StringBuffer) arrayList.get(i4)).toString());
                if (sb.length() < i5) {
                    sb.append(helpFormatter.createPadding(i5 - sb.length()));
                }
                sb.append(createPadding2);
                int i7 = i5 + i3;
                String str3 = next.description;
                if (str3 != null) {
                    sb.append(str3);
                }
                String sb2 = sb.toString();
                int findWrapPos = helpFormatter.findWrapPos(sb2, i, 0);
                if (findWrapPos != -1) {
                    stringBuffer.append(helpFormatter.rtrim(sb2.substring(0, findWrapPos)));
                    String str4 = helpFormatter.defaultNewLine;
                    stringBuffer.append(str4);
                    if (i7 >= i) {
                        i7 = 1;
                    }
                    String createPadding3 = helpFormatter.createPadding(i7);
                    while (true) {
                        sb2 = createPadding3 + sb2.substring(findWrapPos).trim();
                        findWrapPos = helpFormatter.findWrapPos(sb2, i, 0);
                        if (findWrapPos == -1) {
                            break;
                        }
                        if (sb2.length() > i && findWrapPos == i7 - 1) {
                            findWrapPos = i;
                        }
                        stringBuffer.append(helpFormatter.rtrim(sb2.substring(0, findWrapPos)));
                        stringBuffer.append(str4);
                    }
                    stringBuffer.append(sb2);
                } else {
                    stringBuffer.append(helpFormatter.rtrim(sb2));
                }
                if (it.hasNext()) {
                    stringBuffer.append(helpFormatter.defaultNewLine);
                }
                i4 = i6;
            }
            printWriter.println(stringBuffer.toString());
        } finally {
            printWriter.flush();
        }
    }
}
