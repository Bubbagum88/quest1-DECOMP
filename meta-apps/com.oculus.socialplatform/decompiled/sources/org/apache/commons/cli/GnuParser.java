package org.apache.commons.cli;

import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Deprecated
/* loaded from: classes2.dex */
public class GnuParser extends Parser {
    @Override // org.apache.commons.cli.Parser
    public String[] flatten(Options options, String[] strArr, boolean z) {
        int i;
        int i2;
        ArrayList A0m = AnonymousClass001.A0m();
        boolean z2 = false;
        while (true) {
            int length = strArr.length;
            if (i >= length) {
                return C1Gd.A1b(A0m);
            }
            String str = strArr[i];
            if (HelpFormatter.DEFAULT_LONG_OPT_PREFIX.equals(str)) {
                A0m.add(HelpFormatter.DEFAULT_LONG_OPT_PREFIX);
                z2 = true;
            } else {
                if (HelpFormatter.DEFAULT_OPT_PREFIX.equals(str)) {
                    A0m.add(HelpFormatter.DEFAULT_OPT_PREFIX);
                } else {
                    if (str.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX)) {
                        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
                        if (!options.hasOption(stripLeadingHyphens)) {
                            if (stripLeadingHyphens.indexOf(61) == -1 || !options.hasOption(stripLeadingHyphens.substring(0, stripLeadingHyphens.indexOf(61)))) {
                                i2 = 2;
                                if (options.hasOption(str.substring(0, 2))) {
                                    A0m.add(str.substring(0, 2));
                                } else {
                                    A0m.add(str);
                                    z2 = z;
                                }
                            } else {
                                int indexOf = str.indexOf(61);
                                A0m.add(str.substring(0, indexOf));
                                i2 = indexOf + 1;
                            }
                            str = str.substring(i2);
                        }
                    }
                    A0m.add(str);
                }
                i = z2 ? 0 : i + 1;
            }
            while (true) {
                i++;
                if (i < length) {
                    A0m.add(strArr[i]);
                }
            }
        }
    }
}
