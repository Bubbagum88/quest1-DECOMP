package X;

import com.google.common.collect.ImmutableCollection;

/* renamed from: X.0Yg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03760Yg {
    public abstract AbstractC03760Yg add(Object obj);

    public AbstractC03760Yg add(Object... objArr) {
        for (Object obj : objArr) {
            add(obj);
        }
        return this;
    }

    public abstract ImmutableCollection build();
}
