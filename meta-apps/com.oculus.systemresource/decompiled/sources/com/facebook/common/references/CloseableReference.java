package com.facebook.common.references;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public abstract class CloseableReference<T> implements Closeable, Cloneable {

    public @interface CloseableRefType {
    }

    public /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        throw null;
    }

    static {
        new Object() { // from class: com.facebook.common.references.CloseableReference.1
        };
        new Object() { // from class: com.facebook.common.references.CloseableReference.2
        };
    }
}
