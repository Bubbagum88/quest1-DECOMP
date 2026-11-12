package com.facebook.react.bridge;

import X.C12060fs;
import X.C38881sT;
import X.C38971sj;
import X.EnumC38891sU;
import X.InterfaceC38991sm;
import X.InterfaceC39041sx;
import android.os.SystemClock;
import java.util.Iterator;
import java.util.List;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
public final class ReactMarker {
    public static final ReactMarker INSTANCE = new ReactMarker();
    public static final Queue<C38971sj> nativeReactMarkerQueue = new ConcurrentLinkedQueue();
    public static final List<InterfaceC39041sx> listeners = new CopyOnWriteArrayList();
    public static final List<InterfaceC38991sm> fabricMarkerListeners = new CopyOnWriteArrayList();

    public static final void addFabricListener(InterfaceC38991sm interfaceC38991sm) {
        C12060fs.A0P(interfaceC38991sm, 0);
        List<InterfaceC38991sm> list = fabricMarkerListeners;
        if (list.contains(interfaceC38991sm)) {
            return;
        }
        list.add(interfaceC38991sm);
    }

    public static final void addListener(InterfaceC39041sx interfaceC39041sx) {
        C12060fs.A0P(interfaceC39041sx, 0);
        List<InterfaceC39041sx> list = listeners;
        if (list.contains(interfaceC39041sx)) {
            return;
        }
        list.add(interfaceC39041sx);
    }

    public static final void clearFabricMarkerListeners() {
        fabricMarkerListeners.clear();
    }

    public static final void clearMarkerListeners() {
        listeners.clear();
    }

    public static final void logFabricMarker(EnumC38891sU enumC38891sU, String str, int i, long j, int i2) {
        C12060fs.A0P(enumC38891sU, 0);
        Iterator<InterfaceC38991sm> it = fabricMarkerListeners.iterator();
        while (it.hasNext()) {
            it.next().ACL(enumC38891sU, i, j);
        }
    }

    public static final native void nativeLogMarker(String str, long j);

    public static final void notifyNativeMarker(EnumC38891sU enumC38891sU, Long l) {
        if (!enumC38891sU.hasMatchingNameMarker) {
            return;
        }
        long jLongValue = l != null ? l.longValue() : SystemClock.uptimeMillis();
        if (!C38881sT.A00) {
            nativeReactMarkerQueue.add(new C38971sj(enumC38891sU.name(), jLongValue));
            return;
        }
        nativeLogMarker(enumC38891sU.name(), jLongValue);
        while (true) {
            C38971sj c38971sjPoll = nativeReactMarkerQueue.poll();
            if (c38971sjPoll == null) {
                return;
            } else {
                nativeLogMarker(c38971sjPoll.A01, c38971sjPoll.A00);
            }
        }
    }

    public static final void removeFabricListener(InterfaceC38991sm interfaceC38991sm) {
        C12060fs.A0P(interfaceC38991sm, 0);
        fabricMarkerListeners.remove(interfaceC38991sm);
    }

    public static final void removeListener(InterfaceC39041sx interfaceC39041sx) {
        C12060fs.A0P(interfaceC39041sx, 0);
        listeners.remove(interfaceC39041sx);
    }

    public static final void logMarker(EnumC38891sU enumC38891sU) {
        C12060fs.A0P(enumC38891sU, 0);
        logMarker(enumC38891sU, (String) null, 0);
    }

    public static final void logMarker(EnumC38891sU enumC38891sU, int i) {
        C12060fs.A0P(enumC38891sU, 0);
        logMarker(enumC38891sU, (String) null, i);
    }

    public static final void logMarker(EnumC38891sU enumC38891sU, long j) {
        C12060fs.A0P(enumC38891sU, 0);
        logMarker(enumC38891sU, null, 0, Long.valueOf(j));
    }

    public static final void logMarker(EnumC38891sU enumC38891sU, String str) {
        C12060fs.A0P(enumC38891sU, 0);
        logMarker(enumC38891sU, str, 0);
    }

    public static final void logMarker(EnumC38891sU enumC38891sU, String str, int i) {
        C12060fs.A0P(enumC38891sU, 0);
        logMarker(enumC38891sU, str, i, null);
    }

    public static final void logMarker(EnumC38891sU enumC38891sU, String str, int i, Long l) {
        C12060fs.A0P(enumC38891sU, 0);
        logFabricMarker(enumC38891sU, str, i);
        Iterator<InterfaceC39041sx> it = listeners.iterator();
        if (it.hasNext()) {
            it.next();
            throw new NullPointerException("logMarker");
        }
        notifyNativeMarker(enumC38891sU, l);
    }

    public static final void logMarker(String str) {
        C12060fs.A0P(str, 0);
        logMarker(str, (String) null, 0);
    }

    public static final void logMarker(String str, int i) {
        C12060fs.A0P(str, 0);
        logMarker(str, (String) null, i);
    }

    public static final void logMarker(String str, String str2) {
        C12060fs.A0P(str, 0);
        logMarker(str, str2, 0);
    }

    public static final void logMarker(String str, String str2, int i) {
        C12060fs.A0P(str, 0);
        logMarker(EnumC38891sU.valueOf(str), str2, i);
    }

    public static final void logFabricMarker(EnumC38891sU enumC38891sU, String str, int i) {
        C12060fs.A0P(enumC38891sU, 0);
        logFabricMarker(enumC38891sU, str, i, SystemClock.uptimeMillis(), 0);
    }

    public static final void logFabricMarker(EnumC38891sU enumC38891sU, String str, int i, long j) {
        C12060fs.A0P(enumC38891sU, 0);
        Iterator<InterfaceC38991sm> it = fabricMarkerListeners.iterator();
        while (it.hasNext()) {
            it.next().ACL(enumC38891sU, i, j);
        }
    }
}
