package X;

import com.google.common.collect.ImmutableCollection;

/* renamed from: X.0zT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01990zT {
    public abstract AbstractC01990zT add(Object obj);

    public AbstractC01990zT add(Object... objArr) {
        for (Object obj : objArr) {
            add(obj);
        }
        return this;
    }

    public abstract ImmutableCollection build();
}
