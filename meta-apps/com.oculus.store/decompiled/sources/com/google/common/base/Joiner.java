package com.google.common.base;

import java.io.IOException;
import java.util.Iterator;

/* loaded from: classes.dex */
public class Joiner {
    public final String separator;

    public Joiner(String separator) {
        separator.getClass();
        this.separator = separator;
    }

    public final StringBuilder appendTo(StringBuilder builder, Iterator<? extends Object> parts) {
        try {
            if (parts.hasNext()) {
                while (true) {
                    Object next = parts.next();
                    next.getClass();
                    builder.append(next instanceof CharSequence ? (CharSequence) next : next.toString());
                    if (!parts.hasNext()) {
                        break;
                    }
                    builder.append((CharSequence) this.separator);
                }
            }
            return builder;
        } catch (IOException e) {
            throw new AssertionError(e);
        }
    }
}
