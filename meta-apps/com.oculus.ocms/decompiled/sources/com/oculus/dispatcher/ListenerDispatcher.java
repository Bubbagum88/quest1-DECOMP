package com.oculus.dispatcher;

import com.google.common.base.Preconditions;
import com.google.common.collect.MapMakerInternalMap;
import java.util.Map;
import java.util.Set;
import kotlin.C04780kz;
import kotlin.C0R3;
import kotlin.C0RS;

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
        C0R3 c0r3 = new C0R3(setKeySet, set2);
        Preconditions.checkNotNull(set, "set1");
        Preconditions.checkNotNull(c0r3, "set2");
        return new C0R3(set, c0r3);
    }

    public ListenerDispatcher(Set<LISTENER> set) {
        this.mStaticListeners = set;
        MapMakerInternalMap.Strength strength = MapMakerInternalMap.Strength.WEAK;
        Preconditions.checkState(true, "Key strength was already set to %s", null);
        this.mDynamicListeners = new MapMakerInternalMap(null, new C0RS(), strength, -1, -1);
        this.mStrongListeners = C04780kz.A11();
    }
}
