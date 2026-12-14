package com.oculus.deviceconfigclient.debug.cache.impl;

import X.C0Jy;
import java.util.Deque;
import java.util.LinkedList;

/* loaded from: classes2.dex */
public class ValueHistory {
    public static final int MAX_SIZE = 5;
    public final C0Jy mClock;
    public final Deque mHistory;

    public ValueHistory(C0Jy c0Jy, Object obj, String str) {
        LinkedList linkedList = new LinkedList();
        this.mHistory = linkedList;
        this.mClock = c0Jy;
        linkedList.addFirst(new ValueEntry(obj, str));
    }
}
