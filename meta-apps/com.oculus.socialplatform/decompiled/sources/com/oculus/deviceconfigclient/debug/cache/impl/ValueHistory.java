package com.oculus.deviceconfigclient.debug.cache.impl;

import java.util.Deque;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import kotlin.C0ON;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ValueHistory<V> {
    public static final int MAX_SIZE = 5;
    public final C0ON mClock;
    public final Deque<ValueEntry<V>> mHistory;

    public void add(V v, String str) {
        ValueEntry<V> peek = this.mHistory.peek();
        ValueEntry<V> valueEntry = new ValueEntry<>(v, str, this.mClock);
        if (valueEntry.contentEquals(peek)) {
            return;
        }
        this.mHistory.addFirst(valueEntry);
        if (this.mHistory.size() > 5) {
            this.mHistory.pollLast();
        }
    }

    public List<JSONObject> dumpToJson(String str) {
        LinkedList linkedList = new LinkedList();
        Iterator<ValueEntry<V>> it = this.mHistory.iterator();
        while (it.hasNext()) {
            linkedList.add(it.next().dumpToJson(str));
        }
        return linkedList;
    }

    public ValueHistory(V v, String str, C0ON c0on) {
        LinkedList linkedList = new LinkedList();
        this.mHistory = linkedList;
        this.mClock = c0on;
        linkedList.addFirst(new ValueEntry(v, str, c0on));
    }

    public Deque<ValueEntry<V>> entries() {
        return this.mHistory;
    }
}
