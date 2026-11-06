package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import java.io.IOException;
import java.util.Iterator;
import kotlin.AnonymousClass000;

@GwtCompatible
/* loaded from: classes.dex */
public class Joiner {
    public final String separator;

    public Joiner(String str) {
        if (str == null) {
            throw null;
        }
        this.separator = str;
    }

    public final String join(Iterable<?> iterable) throws IOException {
        Iterator<?> it = iterable.iterator();
        StringBuilder sbA0U = AnonymousClass000.A0U();
        try {
            if (it.hasNext()) {
                while (true) {
                    Object next = it.next();
                    if (next == null) {
                        throw null;
                    }
                    sbA0U.append(next instanceof CharSequence ? (CharSequence) next : next.toString());
                    if (!it.hasNext()) {
                        break;
                    }
                    sbA0U.append((CharSequence) this.separator);
                }
            }
            return sbA0U.toString();
        } catch (IOException e) {
            throw AnonymousClass000.A0F(e);
        }
    }
}
