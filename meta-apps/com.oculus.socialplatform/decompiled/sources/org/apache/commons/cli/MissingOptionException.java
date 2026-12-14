package org.apache.commons.cli;

import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class MissingOptionException extends ParseException {
    public static final long serialVersionUID = 8161889051578563249L;
    public List missingOptions;

    public static String createMessage(List<?> list) {
        StringBuilder A0j = AnonymousClass001.A0j("Missing required option");
        A0j.append(list.size() == 1 ? "" : "s");
        A0j.append(": ");
        Iterator<?> it = list.iterator();
        while (it.hasNext()) {
            A0j.append(it.next());
            if (it.hasNext()) {
                C1Gf.A0e(A0j);
            }
        }
        return A0j.toString();
    }

    public List getMissingOptions() {
        return this.missingOptions;
    }

    public MissingOptionException(List list) {
        super(createMessage(list));
        this.missingOptions = list;
    }

    public MissingOptionException(String str) {
        super(str);
    }
}
