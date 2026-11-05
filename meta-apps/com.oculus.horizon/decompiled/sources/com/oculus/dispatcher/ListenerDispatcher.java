package com.oculus.dispatcher;

import com.google.common.base.Preconditions;
import com.google.common.collect.MapMakerInternalMap;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C02050Lt;
import kotlin.C0LI;

/* loaded from: classes2.dex */
public class ListenerDispatcher<LISTENER> {
    public final Map<LISTENER, Boolean> mDynamicListeners;
    public final Set<LISTENER> mStaticListeners;
    public final Set<LISTENER> mStrongListeners;

    public final Set<LISTENER> A00() {
        Set<LISTENER> set = this.mStaticListeners;
        Set<LISTENER> setKeySet = this.mDynamicListeners.keySet();
        Set<LISTENER> set2 = this.mStrongListeners;
        Preconditions.checkNotNull(setKeySet, "set1");
        Preconditions.checkNotNull(set2, "set2");
        C0LI c0li = new C0LI(setKeySet, set2);
        Preconditions.checkNotNull(set, "set1");
        Preconditions.checkNotNull(c0li, "set2");
        return new C0LI(set, c0li);
    }

    public ListenerDispatcher(Set<LISTENER> set) {
        this.mStaticListeners = set;
        MapMakerInternalMap.Strength strength = MapMakerInternalMap.Strength.WEAK;
        Preconditions.checkState(true, "Key strength was already set to %s", null);
        this.mDynamicListeners = new MapMakerInternalMap(null, new C02050Lt(), strength, -1, -1);
        this.mStrongListeners = AnonymousClass001.A03();
    }
}
