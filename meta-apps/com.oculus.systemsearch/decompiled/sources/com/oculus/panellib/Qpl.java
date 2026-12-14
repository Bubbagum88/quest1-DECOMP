package com.oculus.panellib;

import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public class Qpl {
    public static final int ACTION_SUCCESS = 2;
    public static final long AUTOSET_TIMESTAMP = -1;
    public static final int DEFAULT_INSTANCE_KEY = 0;
    public static final int QPL_MARKER_INIT = 51707905;
    public static final String QPL_RANGE_END_SUFFIX = "_end";
    public static final String QPL_RANGE_START_SUFFIX = "_start";
    private static ArrayList markerStartCalls = new ArrayList();
    private static ArrayList markerEndCalls = new ArrayList();
    private static ArrayList markerTagCalls = new ArrayList();
    private static ArrayList markerAnnotateCalls = new ArrayList();
    private static ArrayList markerPointCalls = new ArrayList();
    private static long NativeModuleHandle = 0;

    static class MarkerCall {
        int actionId;
        int instanceKey;
        String key;
        int markerId;
        long timestamp;
        String value;

        MarkerCall() {
        }
    }

    static class MarkerPointCall {
        int instanceKey;
        int markerId;
        String name;
        long timestamp;

        MarkerPointCall() {
        }
    }

    private static long computeTimestamp(long j) {
        return j == -1 ? System.nanoTime() / 1000000 : j;
    }

    public static void flush() {
        ArrayList arrayList;
        ArrayList arrayList2;
        ArrayList arrayList3;
        ArrayList arrayList4;
        ArrayList arrayList5;
        ArrayList arrayList6 = new ArrayList();
        synchronized (markerStartCalls) {
            arrayList = markerStartCalls;
            markerStartCalls = arrayList6;
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            MarkerCall markerCall = (MarkerCall) it.next();
            nativeMarkerStart(NativeModuleHandle, markerCall.markerId, markerCall.instanceKey, markerCall.timestamp);
        }
        ArrayList arrayList7 = new ArrayList();
        synchronized (markerPointCalls) {
            arrayList2 = markerPointCalls;
            markerPointCalls = arrayList7;
        }
        Iterator it2 = arrayList2.iterator();
        while (it2.hasNext()) {
            MarkerPointCall markerPointCall = (MarkerPointCall) it2.next();
            nativeMarkerPoint(NativeModuleHandle, markerPointCall.markerId, markerPointCall.name, markerPointCall.instanceKey, markerPointCall.timestamp);
        }
        ArrayList arrayList8 = new ArrayList();
        synchronized (markerTagCalls) {
            arrayList3 = markerTagCalls;
            markerTagCalls = arrayList8;
        }
        Iterator it3 = arrayList3.iterator();
        while (it3.hasNext()) {
            MarkerCall markerCall2 = (MarkerCall) it3.next();
            nativeMarkerTag(NativeModuleHandle, markerCall2.markerId, markerCall2.value, markerCall2.instanceKey);
        }
        ArrayList arrayList9 = new ArrayList();
        synchronized (markerAnnotateCalls) {
            arrayList4 = markerAnnotateCalls;
            markerAnnotateCalls = arrayList9;
        }
        Iterator it4 = arrayList4.iterator();
        while (it4.hasNext()) {
            MarkerCall markerCall3 = (MarkerCall) it4.next();
            nativeMarkerAnnotate(NativeModuleHandle, markerCall3.markerId, markerCall3.key, markerCall3.value, markerCall3.instanceKey);
        }
        ArrayList arrayList10 = new ArrayList();
        synchronized (markerEndCalls) {
            arrayList5 = markerEndCalls;
            markerEndCalls = arrayList10;
        }
        Iterator it5 = arrayList5.iterator();
        while (it5.hasNext()) {
            MarkerCall markerCall4 = (MarkerCall) it5.next();
            nativeMarkerEnd(NativeModuleHandle, markerCall4.markerId, markerCall4.actionId, markerCall4.instanceKey, markerCall4.timestamp);
        }
    }

    public static void markerAnnotate(int i, String str, String str2) {
        markerAnnotate(i, str, str2, 0);
    }

    public static void markerAnnotate(int i, String str, String str2, int i2) {
        long j = NativeModuleHandle;
        if (j != 0) {
            nativeMarkerAnnotate(j, i, str, str2, i2);
            return;
        }
        MarkerCall markerCall = new MarkerCall();
        markerCall.markerId = i;
        markerCall.instanceKey = i2;
        markerCall.key = str;
        markerCall.value = str2;
        synchronized (markerAnnotateCalls) {
            markerAnnotateCalls.add(markerCall);
        }
    }

    public static void markerEnd(int i) {
        markerEnd(i, 2, 0, -1L);
    }

    public static void markerEnd(int i, int i2, int i3, long j) {
        long j2 = NativeModuleHandle;
        if (j2 != 0) {
            nativeMarkerEnd(j2, i, i2, i3, computeTimestamp(j));
            return;
        }
        MarkerCall markerCall = new MarkerCall();
        markerCall.markerId = i;
        markerCall.instanceKey = i3;
        markerCall.actionId = i2;
        markerCall.timestamp = computeTimestamp(j);
        synchronized (markerEndCalls) {
            markerEndCalls.add(markerCall);
        }
    }

    public static void markerPoint(int i, String str) {
        markerPoint(i, str, 0, -1L);
    }

    public static void markerPoint(int i, String str, int i2) {
        markerPoint(i, str, i2, -1L);
    }

    public static void markerPoint(int i, String str, int i2, long j) {
        long j2 = NativeModuleHandle;
        if (j2 != 0) {
            nativeMarkerPoint(j2, i, str, i2, computeTimestamp(j));
            return;
        }
        MarkerPointCall markerPointCall = new MarkerPointCall();
        markerPointCall.markerId = i;
        markerPointCall.name = str;
        markerPointCall.instanceKey = i2;
        markerPointCall.timestamp = computeTimestamp(j);
        synchronized (markerPointCalls) {
            markerPointCalls.add(markerPointCall);
        }
    }

    public static void markerPointEnd(int i, String str) {
        markerPointEnd(i, str, 0);
    }

    public static void markerPointEnd(int i, String str, int i2) {
        markerPoint(i, str + QPL_RANGE_END_SUFFIX, i2, -1L);
    }

    public static void markerPointStart(int i, String str) {
        markerPointStart(i, str, 0);
    }

    public static void markerPointStart(int i, String str, int i2) {
        markerPoint(i, str + QPL_RANGE_START_SUFFIX, i2, -1L);
    }

    public static void markerStart(int i) {
        markerStart(i, 0, -1L);
    }

    public static void markerStart(int i, int i2, long j) {
        long j2 = NativeModuleHandle;
        if (j2 != 0) {
            nativeMarkerStart(j2, i, i2, computeTimestamp(j));
            return;
        }
        MarkerCall markerCall = new MarkerCall();
        markerCall.markerId = i;
        markerCall.instanceKey = i2;
        markerCall.timestamp = computeTimestamp(j);
        synchronized (markerStartCalls) {
            markerStartCalls.add(markerCall);
        }
    }

    public static void markerTag(int i, String str) {
        markerTag(i, str, 0);
    }

    public static void markerTag(int i, String str, int i2) {
        long j = NativeModuleHandle;
        if (j != 0) {
            nativeMarkerTag(j, i, str, i2);
            return;
        }
        MarkerCall markerCall = new MarkerCall();
        markerCall.markerId = i;
        markerCall.instanceKey = i2;
        markerCall.value = str;
        synchronized (markerTagCalls) {
            markerTagCalls.add(markerCall);
        }
    }

    private static native void nativeMarkerAnnotate(long j, int i, String str, String str2, int i2);

    private static native void nativeMarkerEnd(long j, int i, int i2, int i3, long j2);

    private static native void nativeMarkerPoint(long j, int i, String str, int i2, long j2);

    private static native void nativeMarkerStart(long j, int i, int i2, long j2);

    private static native void nativeMarkerTag(long j, int i, String str, int i2);
}
