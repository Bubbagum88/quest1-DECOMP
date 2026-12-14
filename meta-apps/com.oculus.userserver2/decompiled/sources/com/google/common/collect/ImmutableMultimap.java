package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.oculus.common.build.BuildConfig;
import java.io.Serializable;
import kotlin.C8C;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public abstract class ImmutableMultimap<K, V> extends C8C<K, V> implements Serializable {
    public static final long serialVersionUID = 0;
    public final transient ImmutableMap<K, ? extends ImmutableCollection<V>> A00;

    @Override // kotlin.DP
    /* renamed from: A04, reason: merged with bridge method [inline-methods] */
    public abstract ImmutableCollection<V> A15(K k);

    public ImmutableMultimap(ImmutableMap immutableMap) {
        this.A00 = immutableMap;
    }
}
