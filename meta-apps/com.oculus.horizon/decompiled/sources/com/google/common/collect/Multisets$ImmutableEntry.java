package com.google.common.collect;

import com.oculus.horizon.push.FbnsPushNotificationHandler;
import java.io.Serializable;
import kotlin.AbstractC02010Lf;
import kotlin.C04550ex;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public class Multisets$ImmutableEntry<E> extends AbstractC02010Lf<E> implements Serializable {
    public static final long serialVersionUID = 0;
    public final int count;

    @NullableDecl
    public final E element;

    /* JADX WARN: Incorrect types in method signature: (TE;I)V */
    /* JADX WARN: Multi-variable type inference failed */
    public Multisets$ImmutableEntry(@NullableDecl int i, Object obj) {
        this.element = obj;
        this.count = i;
        C04550ex.A00(i, FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT);
    }

    @Override // kotlin.AbstractC02010Lf
    public final int A00() {
        return this.count;
    }

    @Override // kotlin.AbstractC02010Lf
    @NullableDecl
    public final E A01() {
        return this.element;
    }
}
