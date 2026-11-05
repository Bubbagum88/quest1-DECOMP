package com.oculus.deviceconfigclient.debug.cache.impl;

import java.util.Deque;
import java.util.LinkedList;
import kotlin.C08540qd;
import kotlin.C0Q1;

/* loaded from: classes2.dex */
public class ValueHistory<V> {
    public static final int MAX_SIZE = 5;
    public final C0Q1 mClock;
    public final Deque<ValueEntry<V>> mHistory;

    /* JADX WARN: Incorrect types in method signature: (TV;Ljava/lang/String;LX/0Q1;)V */
    public ValueHistory(C0Q1 c0q1, Object obj, String str) {
        LinkedList linkedListA0s = C08540qd.A0s();
        this.mHistory = linkedListA0s;
        this.mClock = c0q1;
        linkedListA0s.addFirst(new ValueEntry(c0q1, obj, str));
    }
}
