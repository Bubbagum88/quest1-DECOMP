package X;

import com.google.common.collect.ImmutableCollection;

/* renamed from: X.05z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC007705z {
    public abstract AbstractC007705z add(Object obj);

    public AbstractC007705z add(Object... objArr) {
        for (Object obj : objArr) {
            add(obj);
        }
        return this;
    }

    public abstract ImmutableCollection build();
}
