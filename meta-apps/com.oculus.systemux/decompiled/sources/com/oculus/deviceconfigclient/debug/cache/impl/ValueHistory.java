package com.oculus.deviceconfigclient.debug.cache.impl;

import com.facebook.common.time.Clock;
import java.util.Deque;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ValueHistory<V> {
    private static final int MAX_SIZE = 5;
    private final Clock mClock;
    private final Deque<ValueEntry<V>> mHistory = new LinkedList();

    public ValueHistory(V v, String str, Clock clock) {
        this.mClock = clock;
        this.mHistory.addFirst(new ValueEntry<>(v, str, this.mClock));
    }

    public void add(V v, String str) {
        ValueEntry<V> valueEntryPeek = this.mHistory.peek();
        ValueEntry<V> valueEntry = new ValueEntry<>(v, str, this.mClock);
        if (valueEntry.contentEquals(valueEntryPeek)) {
            return;
        }
        this.mHistory.addFirst(valueEntry);
        if (this.mHistory.size() > 5) {
            this.mHistory.pollLast();
        }
    }

    public Deque<ValueEntry<V>> entries() {
        return this.mHistory;
    }

    public List<JSONObject> dumpToJson(String str) {
        LinkedList linkedList = new LinkedList();
        Iterator<ValueEntry<V>> it = this.mHistory.iterator();
        while (it.hasNext()) {
            linkedList.add(it.next().dumpToJson(str));
        }
        return linkedList;
    }
}
