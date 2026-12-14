package org.apache.commons.cli;

import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Properties;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class DefaultParser implements CommandLineParser {
    public CommandLine cmd;
    public Option currentOption;
    public String currentToken;
    public List expectedOpts;
    public Options options;
    public boolean skipParsing;
    public boolean stopAtNonOption;

    private boolean isJavaProperty(String str) {
        Option option = this.options.getOption(str.substring(0, 1));
        if (option == null) {
            return false;
        }
        int i = option.numberOfArgs;
        return i >= 2 || i == -2;
    }

    public void handleConcatenatedOptions(String str) throws ParseException {
        int i;
        int i2 = 1;
        while (true) {
            int length = str.length();
            if (i2 >= length) {
                return;
            }
            String valueOf = String.valueOf(str.charAt(i2));
            if (!this.options.hasOption(valueOf)) {
                if (this.stopAtNonOption && i2 > 1) {
                    str = str.substring(i2);
                }
                handleUnknownToken(str);
                return;
            }
            handleOption(this.options.getOption(valueOf));
            Option option = this.currentOption;
            if (option != null && length != (i = i2 + 1)) {
                option.addValueForProcessing(str.substring(i));
                return;
            }
            i2++;
        }
    }

    private void checkRequiredArgs() throws ParseException {
        Option option = this.currentOption;
        if (option != null && option.requiresArg()) {
            throw new MissingArgumentException(this.currentOption);
        }
    }

    private void checkRequiredOptions() throws MissingOptionException {
        if (!this.expectedOpts.isEmpty()) {
            throw new MissingOptionException(this.expectedOpts);
        }
    }

    private void handleLongOption(String str) throws ParseException {
        if (str.indexOf(61) == -1) {
            handleLongOptionWithoutEqual(str);
        } else {
            handleLongOptionWithEqual(str);
        }
    }

    private void handleLongOptionWithEqual(String str) throws ParseException {
        int indexOf = str.indexOf(61);
        String A0I = C1Gf.A0I(indexOf, str);
        String substring = str.substring(0, indexOf);
        List<String> matchingOptions = this.options.getMatchingOptions(substring);
        if (!matchingOptions.isEmpty()) {
            if (matchingOptions.size() > 1) {
                throw new AmbiguousOptionException(substring, matchingOptions);
            }
            Option option = this.options.getOption(AnonymousClass001.A0e(matchingOptions, 0));
            if (option.acceptsArg()) {
                handleOption(option);
                this.currentOption.addValueForProcessing(A0I);
                this.currentOption = null;
                return;
            }
        }
        handleUnknownToken(this.currentToken);
    }

    private void handleLongOptionWithoutEqual(String str) throws ParseException {
        List<String> matchingOptions = this.options.getMatchingOptions(str);
        if (matchingOptions.isEmpty()) {
            handleUnknownToken(this.currentToken);
        } else {
            if (matchingOptions.size() > 1) {
                throw new AmbiguousOptionException(str, matchingOptions);
            }
            handleOption(this.options.getOption(AnonymousClass001.A0e(matchingOptions, 0)));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0027, code lost:
    
        if (r0.selected == null) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handleProperties(java.util.Properties r6) throws org.apache.commons.cli.ParseException {
        /*
            r5 = this;
            if (r6 == 0) goto L78
            java.util.Enumeration r4 = r6.propertyNames()
        L6:
            boolean r0 = r4.hasMoreElements()
            if (r0 == 0) goto L78
            java.lang.Object r0 = r4.nextElement()
            java.lang.String r3 = r0.toString()
            org.apache.commons.cli.Options r0 = r5.options
            org.apache.commons.cli.Option r2 = r0.getOption(r3)
            if (r2 == 0) goto L70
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
            if (r0 == 0) goto L55
            java.lang.String[] r0 = r2.getValues()
            if (r0 == 0) goto L4b
            java.lang.String[] r0 = r2.getValues()
            int r0 = r0.length
            if (r0 != 0) goto L4e
        L4b:
            r2.addValueForProcessing(r1)
        L4e:
            r5.handleOption(r2)
            r0 = 0
            r5.currentOption = r0
            goto L6
        L55:
            java.lang.String r0 = "yes"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 != 0) goto L4e
            java.lang.String r0 = "true"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 != 0) goto L4e
            java.lang.String r0 = "1"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 != 0) goto L4e
            goto L6
        L70:
            java.lang.String r1 = "Default option wasn't defined"
            org.apache.commons.cli.UnrecognizedOptionException r0 = new org.apache.commons.cli.UnrecognizedOptionException
            r0.<init>(r1, r3)
            throw r0
        L78:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.DefaultParser.handleProperties(java.util.Properties):void");
    }

    private void handleToken(String str) throws ParseException {
        this.currentToken = str;
        if (this.skipParsing) {
            this.cmd.addArg(str);
        } else if (HelpFormatter.DEFAULT_LONG_OPT_PREFIX.equals(str)) {
            this.skipParsing = true;
        } else {
            Option option = this.currentOption;
            if (option != null && option.acceptsArg() && isArgument(str)) {
                this.currentOption.addValueForProcessing(Util.stripLeadingAndTrailingQuotes(str));
            } else if (str.startsWith(HelpFormatter.DEFAULT_LONG_OPT_PREFIX)) {
                handleLongOption(str);
            } else if (!str.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX) || HelpFormatter.DEFAULT_OPT_PREFIX.equals(str)) {
                handleUnknownToken(str);
            } else {
                handleShortAndLongOption(str);
            }
        }
        Option option2 = this.currentOption;
        if (option2 == null || option2.acceptsArg()) {
            return;
        }
        this.currentOption = null;
    }

    private void handleUnknownToken(String str) throws ParseException {
        if (str.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX) && str.length() > 1 && !this.stopAtNonOption) {
            throw new UnrecognizedOptionException(C03K.A05("Unrecognized option: ", str), str);
        }
        this.cmd.addArg(str);
        if (this.stopAtNonOption) {
            this.skipParsing = true;
        }
    }

    private boolean isLongOption(String str) {
        if (str.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX) && str.length() != 1) {
            int indexOf = str.indexOf("=");
            if (!this.options.getMatchingOptions(indexOf == -1 ? str : str.substring(0, indexOf)).isEmpty() || (getLongPrefix(str) != null && !str.startsWith(HelpFormatter.DEFAULT_LONG_OPT_PREFIX))) {
                return true;
            }
        }
        return false;
    }

    private boolean isShortOption(String str) {
        return str.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX) && str.length() >= 2 && this.options.hasShortOption(str.substring(1, 2));
    }

    private void updateRequiredOptions(Option option) throws AlreadySelectedException {
        if (option.required) {
            List list = this.expectedOpts;
            String str = option.opt;
            if (str == null) {
                str = option.longOpt;
            }
            list.remove(str);
        }
        if (this.options.getOptionGroup(option) != null) {
            OptionGroup optionGroup = this.options.getOptionGroup(option);
            if (optionGroup.required) {
                this.expectedOpts.remove(optionGroup);
            }
            optionGroup.setSelected(option);
        }
    }

    public CommandLine parse(Options options, String[] strArr, Properties properties, boolean z) throws ParseException {
        this.options = options;
        this.stopAtNonOption = z;
        this.skipParsing = false;
        this.currentOption = null;
        this.expectedOpts = AnonymousClass002.A07(Collections.unmodifiableList(options.requiredOpts));
        Iterator<OptionGroup> it = options.getOptionGroups().iterator();
        while (it.hasNext()) {
            it.next().selected = null;
        }
        this.cmd = new CommandLine();
        if (strArr != null) {
            for (String str : strArr) {
                handleToken(str);
            }
        }
        checkRequiredArgs();
        handleProperties(properties);
        checkRequiredOptions();
        return this.cmd;
    }

    private String getLongPrefix(String str) {
        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
        for (int length = stripLeadingHyphens.length() - 2; length > 1; length--) {
            String A0P = C1Gf.A0P(stripLeadingHyphens, length);
            if (this.options.hasLongOption(A0P)) {
                return A0P;
            }
        }
        return null;
    }

    private void handleOption(Option option) throws ParseException {
        checkRequiredArgs();
        Option option2 = (Option) option.clone();
        updateRequiredOptions(option2);
        this.cmd.addOption(option2);
        if (!option2.hasArg()) {
            option2 = null;
        }
        this.currentOption = option2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (r7.options.hasShortOption(r4) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handleShortAndLongOption(java.lang.String r8) throws org.apache.commons.cli.ParseException {
        /*
            r7 = this;
            java.lang.String r4 = org.apache.commons.cli.Util.stripLeadingHyphens(r8)
            r0 = 61
            int r1 = r4.indexOf(r0)
            int r0 = r4.length()
            r5 = 1
            if (r0 != r5) goto L23
            org.apache.commons.cli.Options r0 = r7.options
            boolean r0 = r0.hasShortOption(r4)
            if (r0 == 0) goto Lc8
        L19:
            org.apache.commons.cli.Options r0 = r7.options
            org.apache.commons.cli.Option r0 = r0.getOption(r4)
            r7.handleOption(r0)
            return
        L23:
            r0 = -1
            r6 = 0
            r3 = 0
            if (r1 != r0) goto L40
            org.apache.commons.cli.Options r0 = r7.options
            boolean r0 = r0.hasShortOption(r4)
            if (r0 != 0) goto L19
            org.apache.commons.cli.Options r0 = r7.options
            java.util.List r0 = r0.getMatchingOptions(r4)
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L7f
            r7.handleLongOptionWithoutEqual(r8)
            return
        L40:
            java.lang.String r2 = r4.substring(r6, r1)
            java.lang.String r4 = kotlin.C1Gf.A0I(r1, r4)
            int r0 = r2.length()
            if (r0 != r5) goto L62
            org.apache.commons.cli.Options r0 = r7.options
            org.apache.commons.cli.Option r1 = r0.getOption(r2)
            if (r1 == 0) goto Lc8
            boolean r0 = r1.acceptsArg()
            if (r0 == 0) goto Lc8
            r7.handleOption(r1)
        L5f:
            org.apache.commons.cli.Option r1 = r7.currentOption
            goto La4
        L62:
            boolean r0 = r7.isJavaProperty(r2)
            if (r0 == 0) goto Lcc
            org.apache.commons.cli.Options r1 = r7.options
            java.lang.String r0 = r2.substring(r6, r5)
            org.apache.commons.cli.Option r0 = r1.getOption(r0)
            r7.handleOption(r0)
            org.apache.commons.cli.Option r1 = r7.currentOption
            java.lang.String r0 = r2.substring(r5)
            r1.addValueForProcessing(r0)
            goto L5f
        L7f:
            java.lang.String r2 = r7.getLongPrefix(r4)
            if (r2 == 0) goto Laa
            org.apache.commons.cli.Options r0 = r7.options
            org.apache.commons.cli.Option r0 = r0.getOption(r2)
            boolean r0 = r0.acceptsArg()
            if (r0 == 0) goto Laa
            org.apache.commons.cli.Options r0 = r7.options
            org.apache.commons.cli.Option r0 = r0.getOption(r2)
            r7.handleOption(r0)
            org.apache.commons.cli.Option r1 = r7.currentOption
            int r0 = r2.length()
            java.lang.String r4 = r4.substring(r0)
        La4:
            r1.addValueForProcessing(r4)
            r7.currentOption = r3
            return
        Laa:
            boolean r0 = r7.isJavaProperty(r4)
            if (r0 == 0) goto Lc4
            org.apache.commons.cli.Options r1 = r7.options
            java.lang.String r0 = r4.substring(r6, r5)
            org.apache.commons.cli.Option r0 = r1.getOption(r0)
            r7.handleOption(r0)
            org.apache.commons.cli.Option r1 = r7.currentOption
            java.lang.String r4 = r4.substring(r5)
            goto La4
        Lc4:
            r7.handleConcatenatedOptions(r8)
            return
        Lc8:
            r7.handleUnknownToken(r8)
            return
        Lcc:
            r7.handleLongOptionWithEqual(r8)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.DefaultParser.handleShortAndLongOption(java.lang.String):void");
    }

    private boolean isArgument(String str) {
        if (!isOption(str)) {
            return true;
        }
        try {
            Double.parseDouble(str);
            return true;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    private boolean isNegativeNumber(String str) {
        try {
            Double.parseDouble(str);
            return true;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    private boolean isOption(String str) {
        return isLongOption(str) || isShortOption(str);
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
