package org.apache.commons.cli;

import java.util.ArrayList;

@Deprecated
/* loaded from: classes.dex */
public class GnuParser extends Parser {
    @Override // org.apache.commons.cli.Parser
    public String[] flatten(Options options, String[] strArr, boolean z) {
        ArrayList arrayList = new ArrayList();
        int i = 0;
        boolean z2 = false;
        while (true) {
            int length = strArr.length;
            if (i < length) {
                String str = strArr[i];
                if ("--".equals(str)) {
                    arrayList.add("--");
                    z2 = true;
                } else if ("-".equals(str)) {
                    arrayList.add("-");
                } else if (str.startsWith("-")) {
                    String stripLeadingHyphens = Util.stripLeadingHyphens(str);
                    if (options.hasOption(stripLeadingHyphens)) {
                        arrayList.add(str);
                    } else if (stripLeadingHyphens.indexOf(61) != -1 && options.hasOption(stripLeadingHyphens.substring(0, stripLeadingHyphens.indexOf(61)))) {
                        int indexOf = str.indexOf(61);
                        arrayList.add(str.substring(0, indexOf));
                        arrayList.add(str.substring(indexOf + 1));
                    } else if (options.hasOption(str.substring(0, 2))) {
                        arrayList.add(str.substring(0, 2));
                        arrayList.add(str.substring(2));
                    } else {
                        arrayList.add(str);
                        z2 = z;
                    }
                } else {
                    arrayList.add(str);
                }
                if (z2) {
                    while (true) {
                        i++;
                        if (i < length) {
                            arrayList.add(strArr[i]);
                        }
                    }
                }
                i++;
            } else {
                return (String[]) arrayList.toArray(new String[arrayList.size()]);
            }
        }
    }
}
