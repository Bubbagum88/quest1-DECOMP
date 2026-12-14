package org.apache.commons.cli;

import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Gf;

@Deprecated
/* loaded from: classes2.dex */
public class PosixParser extends Parser {
    public Option currentOption;
    public boolean eatTheRest;
    public Options options;
    public final List<String> tokens = AnonymousClass001.A0m();

    private void init() {
        this.eatTheRest = false;
        this.tokens.clear();
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x003b, code lost:
    
        r0.add(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x003e, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void burstToken(java.lang.String r7, boolean r8) {
        /*
            r6 = this;
            r4 = 1
            r5 = 1
        L2:
            int r3 = r7.length()
            if (r5 >= r3) goto L3e
            char r0 = r7.charAt(r5)
            java.lang.String r2 = java.lang.String.valueOf(r0)
            org.apache.commons.cli.Options r0 = r6.options
            boolean r0 = r0.hasOption(r2)
            if (r0 == 0) goto L42
            java.util.List<java.lang.String> r1 = r6.tokens
            java.lang.String r0 = "-"
            java.lang.String r0 = kotlin.C03K.A05(r0, r2)
            r1.add(r0)
            org.apache.commons.cli.Options r0 = r6.options
            org.apache.commons.cli.Option r0 = r0.getOption(r2)
            r6.currentOption = r0
            boolean r0 = r0.hasArg()
            if (r0 == 0) goto L3f
            int r1 = r5 + 1
            if (r3 == r1) goto L3f
            java.util.List<java.lang.String> r0 = r6.tokens
            java.lang.String r7 = r7.substring(r1)
        L3b:
            r0.add(r7)
        L3e:
            return
        L3f:
            int r5 = r5 + 1
            goto L2
        L42:
            if (r8 == 0) goto L4c
            java.lang.String r0 = r7.substring(r5)
            r6.processNonOptionToken(r0, r4)
            return
        L4c:
            java.util.List<java.lang.String> r0 = r6.tokens
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.PosixParser.burstToken(java.lang.String, boolean):void");
    }

    private void gobble(Iterator<String> it) {
        if (this.eatTheRest) {
            while (it.hasNext()) {
                this.tokens.add(it.next());
            }
        }
    }

    private void processNonOptionToken(String str, boolean z) {
        Option option;
        if (z && ((option = this.currentOption) == null || !option.hasArg())) {
            this.eatTheRest = true;
            this.tokens.add(HelpFormatter.DEFAULT_LONG_OPT_PREFIX);
        }
        this.tokens.add(str);
    }

    private void processOptionToken(String str, boolean z) {
        if (z && !this.options.hasOption(str)) {
            this.eatTheRest = true;
        }
        if (this.options.hasOption(str)) {
            this.currentOption = this.options.getOption(str);
        }
        this.tokens.add(str);
    }

    @Override // org.apache.commons.cli.Parser
    public String[] flatten(Options options, String[] strArr, boolean z) throws ParseException {
        init();
        this.options = options;
        Iterator<String> it = Arrays.asList(strArr).iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (HelpFormatter.DEFAULT_OPT_PREFIX.equals(A0d) || HelpFormatter.DEFAULT_LONG_OPT_PREFIX.equals(A0d)) {
                this.tokens.add(A0d);
            } else if (A0d.startsWith(HelpFormatter.DEFAULT_LONG_OPT_PREFIX)) {
                int indexOf = A0d.indexOf(61);
                String substring = indexOf == -1 ? A0d : A0d.substring(0, indexOf);
                List<String> matchingOptions = options.getMatchingOptions(substring);
                if (!matchingOptions.isEmpty()) {
                    if (matchingOptions.size() > 1) {
                        throw new AmbiguousOptionException(substring, matchingOptions);
                    }
                    Option option = options.getOption(AnonymousClass001.A0e(matchingOptions, 0));
                    this.currentOption = option;
                    this.tokens.add(C03K.A05(HelpFormatter.DEFAULT_LONG_OPT_PREFIX, option.longOpt));
                    if (indexOf != -1) {
                        this.tokens.add(C1Gf.A0I(indexOf, A0d));
                    }
                }
                processNonOptionToken(A0d, z);
            } else {
                if (A0d.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX)) {
                    if (A0d.length() != 2 && !options.hasOption(A0d)) {
                        if (options.getMatchingOptions(A0d).isEmpty()) {
                            burstToken(A0d, z);
                        } else {
                            List<String> matchingOptions2 = options.getMatchingOptions(A0d);
                            if (matchingOptions2.size() > 1) {
                                throw new AmbiguousOptionException(A0d, matchingOptions2);
                            }
                            A0d = C03K.A05(HelpFormatter.DEFAULT_OPT_PREFIX, options.getOption(AnonymousClass001.A0e(matchingOptions2, 0)).longOpt);
                        }
                    }
                    processOptionToken(A0d, z);
                }
                processNonOptionToken(A0d, z);
            }
            gobble(it);
        }
        return C1Gd.A1b(this.tokens);
    }
}
