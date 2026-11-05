package com.oculus.metacam.client;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: BaseSingleton.kt */
@Metadata
/* loaded from: classes.dex */
public abstract class BaseSingleton<P, T> {

    @Nullable
    private volatile T instance;

    protected abstract T creator(P p);

    public final T getInstance(P p) {
        T t = this.instance;
        if (t == null) {
            synchronized (this) {
                t = this.instance;
                if (t == null) {
                    T tCreator = creator(p);
                    this.instance = tCreator;
                    t = tCreator;
                }
            }
        }
        return t;
    }
}
