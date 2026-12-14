package org.apache.commons.cli;

import java.util.Collection;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class AmbiguousOptionException extends UnrecognizedOptionException {
    public static final long serialVersionUID = 5829816121277947229L;
    public final Collection<String> matchingOptions;

    public static String createMessage(String str, Collection<String> collection) {
        StringBuilder A0j = AnonymousClass001.A0j("Ambiguous option: '");
        A0j.append(str);
        A0j.append("'  (could be: ");
        Iterator<String> it = collection.iterator();
        while (it.hasNext()) {
            A0j.append("'");
            A0j.append(AnonymousClass001.A0d(it));
            A0j.append("'");
            if (it.hasNext()) {
                C1Gf.A0e(A0j);
            }
        }
        return AnonymousClass001.A0Z(")", A0j);
    }

    public Collection<String> getMatchingOptions() {
        return this.matchingOptions;
    }

    public AmbiguousOptionException(String str, Collection<String> collection) {
        super(createMessage(str, collection), str);
        this.matchingOptions = collection;
    }
}
