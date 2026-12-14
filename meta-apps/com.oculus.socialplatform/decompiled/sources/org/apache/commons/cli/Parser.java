package org.apache.commons.cli;

import java.util.Collections;
import java.util.List;
import java.util.ListIterator;
import java.util.Properties;
import kotlin.AnonymousClass002;
import kotlin.C03K;

@Deprecated
/* loaded from: classes2.dex */
public abstract class Parser implements CommandLineParser {
    public CommandLine cmd;
    public Options options;
    public List requiredOptions;

    public abstract String[] flatten(Options options, String[] strArr, boolean z) throws ParseException;

    private void updateRequiredOptions(Option option) throws ParseException {
        if (option.required) {
            List list = this.requiredOptions;
            String str = option.opt;
            if (str == null) {
                str = option.longOpt;
            }
            list.remove(str);
        }
        if (this.options.getOptionGroup(option) != null) {
            OptionGroup optionGroup = this.options.getOptionGroup(option);
            if (optionGroup.required) {
                this.requiredOptions.remove(optionGroup);
            }
            optionGroup.setSelected(option);
        }
    }

    public void checkRequiredOptions() throws MissingOptionException {
        if (!this.requiredOptions.isEmpty()) {
            throw new MissingOptionException(this.requiredOptions);
        }
    }

    public Options getOptions() {
        return this.options;
    }

    public List getRequiredOptions() {
        return this.requiredOptions;
    }

    public void processOption(String str, ListIterator<String> listIterator) throws ParseException {
        if (!this.options.hasOption(str)) {
            throw new UnrecognizedOptionException(C03K.A05("Unrecognized option: ", str), str);
        }
        Option option = (Option) this.options.getOption(str).clone();
        updateRequiredOptions(option);
        if (option.hasArg()) {
            processArgs(option, listIterator);
        }
        this.cmd.addOption(option);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0027, code lost:
    
        if (r0.selected == null) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void processProperties(java.util.Properties r6) throws org.apache.commons.cli.ParseException {
        /*
            r5 = this;
            if (r6 == 0) goto L7b
            java.util.Enumeration r4 = r6.propertyNames()
        L6:
            boolean r0 = r4.hasMoreElements()
            if (r0 == 0) goto L7b
            java.lang.Object r0 = r4.nextElement()
            java.lang.String r3 = r0.toString()
            org.apache.commons.cli.Options r0 = r5.options
            org.apache.commons.cli.Option r2 = r0.getOption(r3)
            if (r2 == 0) goto L73
            org.apache.commons.cli.Options r0 = r5.options
            org.apache.commons.cli.OptionGroup r0 = r0.getOptionGroup(r2)
            if (r0 == 0) goto L29
            java.lang.String r0 = r0.selected
            r1 = 1
            if (r0 != 0) goto L2a
        L29:
            r1 = 0
        L2a:
            org.apache.commons.cli.CommandLine r0 = r5.cmd
            boolean r0 = r0.hasOption(r3)
            if (r0 != 0) goto L6
            if (r1 != 0) goto L6
            java.lang.String r1 = r6.getProperty(r3)
            boolean r0 = r2.hasArg()
            if (r0 == 0) goto L4f
            java.lang.String[] r0 = r2.getValues()
            if (r0 == 0) goto L4b
            java.lang.String[] r0 = r2.getValues()
            int r0 = r0.length
            if (r0 != 0) goto L6a
        L4b:
            r2.addValueForProcessing(r1)     // Catch: java.lang.RuntimeException -> L6a
            goto L6a
        L4f:
            java.lang.String r0 = "yes"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 != 0) goto L6a
            java.lang.String r0 = "true"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 != 0) goto L6a
            java.lang.String r0 = "1"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 != 0) goto L6a
            goto L6
        L6a:
            org.apache.commons.cli.CommandLine r0 = r5.cmd
            r0.addOption(r2)
            r5.updateRequiredOptions(r2)
            goto L6
        L73:
            java.lang.String r1 = "Default option wasn't defined"
            org.apache.commons.cli.UnrecognizedOptionException r0 = new org.apache.commons.cli.UnrecognizedOptionException
            r0.<init>(r1, r3)
            throw r0
        L7b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.Parser.processProperties(java.util.Properties):void");
    }

    public void setOptions(Options options) {
        this.options = options;
        this.requiredOptions = AnonymousClass002.A07(Collections.unmodifiableList(options.requiredOpts));
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0072 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x004d A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public org.apache.commons.cli.CommandLine parse(org.apache.commons.cli.Options r7, java.lang.String[] r8, java.util.Properties r9, boolean r10) throws org.apache.commons.cli.ParseException {
        /*
            r6 = this;
            java.util.List r0 = r7.helpOptions()
            java.util.Iterator r1 = r0.iterator()
        L8:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L18
            java.lang.Object r0 = r1.next()
            org.apache.commons.cli.Option r0 = (org.apache.commons.cli.Option) r0
            r0.clearValues()
            goto L8
        L18:
            java.util.Collection r0 = r7.getOptionGroups()
            java.util.Iterator r2 = r0.iterator()
        L20:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L30
            java.lang.Object r1 = r2.next()
            org.apache.commons.cli.OptionGroup r1 = (org.apache.commons.cli.OptionGroup) r1
            r0 = 0
            r1.selected = r0
            goto L20
        L30:
            r6.setOptions(r7)
            org.apache.commons.cli.CommandLine r0 = new org.apache.commons.cli.CommandLine
            r0.<init>()
            r6.cmd = r0
            r4 = 0
            if (r8 != 0) goto L3f
            java.lang.String[] r8 = new java.lang.String[r4]
        L3f:
            org.apache.commons.cli.Options r0 = r6.options
            java.lang.String[] r0 = r6.flatten(r0, r8, r10)
            java.util.List r0 = java.util.Arrays.asList(r0)
            java.util.ListIterator r3 = r0.listIterator()
        L4d:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto Lad
            java.lang.Object r5 = r3.next()
            java.lang.String r5 = (java.lang.String) r5
            java.lang.String r2 = "--"
            boolean r0 = r2.equals(r5)
            if (r0 != 0) goto L9f
            java.lang.String r1 = "-"
            boolean r0 = r1.equals(r5)
            if (r0 == 0) goto L8a
            if (r10 != 0) goto L9f
            org.apache.commons.cli.CommandLine r0 = r6.cmd
            r0.addArg(r5)
        L70:
            if (r4 == 0) goto L4d
        L72:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L4d
            java.lang.Object r1 = r3.next()
            java.lang.String r1 = (java.lang.String) r1
            boolean r0 = r2.equals(r1)
            if (r0 != 0) goto L72
            org.apache.commons.cli.CommandLine r0 = r6.cmd
            r0.addArg(r1)
            goto L72
        L8a:
            boolean r0 = r5.startsWith(r1)
            if (r0 == 0) goto La1
            if (r10 == 0) goto La9
            org.apache.commons.cli.Options r0 = r6.options
            boolean r0 = r0.hasOption(r5)
            if (r0 != 0) goto La9
            org.apache.commons.cli.CommandLine r0 = r6.cmd
            r0.addArg(r5)
        L9f:
            r4 = 1
            goto L72
        La1:
            org.apache.commons.cli.CommandLine r0 = r6.cmd
            r0.addArg(r5)
            if (r10 == 0) goto L70
            goto L9f
        La9:
            r6.processOption(r5, r3)
            goto L70
        Lad:
            r6.processProperties(r9)
            r6.checkRequiredOptions()
            org.apache.commons.cli.CommandLine r0 = r6.cmd
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.Parser.parse(org.apache.commons.cli.Options, java.lang.String[], java.util.Properties, boolean):org.apache.commons.cli.CommandLine");
    }

    public void processArgs(Option option, ListIterator<String> listIterator) throws ParseException {
        while (true) {
            if (!listIterator.hasNext()) {
                break;
            }
            String next = listIterator.next();
            if (this.options.hasOption(next) && next.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX)) {
                listIterator.previous();
                break;
            } else {
                try {
                    option.addValueForProcessing(Util.stripLeadingAndTrailingQuotes(next));
                } catch (RuntimeException unused) {
                    listIterator.previous();
                }
            }
        }
        if (option.getValues() == null && !option.optionalArg) {
            throw new MissingArgumentException(option);
        }
    }

    @Override // org.apache.commons.cli.CommandLineParser
    public CommandLine parse(Options options, String[] strArr) throws ParseException {
        return parse(options, strArr, null, false);
    }

    public CommandLine parse(Options options, String[] strArr, Properties properties) throws ParseException {
        return parse(options, strArr, properties, false);
    }

    @Override // org.apache.commons.cli.CommandLineParser
    public CommandLine parse(Options options, String[] strArr, boolean z) throws ParseException {
        return parse(options, strArr, null, z);
    }
}
