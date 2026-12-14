package com.facebook.cameracore.audio.common;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;
import java.util.LinkedList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MethodCallsLogger {
    public final LinkedList<String> mMethodCalls = new LinkedList<>();
    public long mMethodCallsTimestamp;

    public synchronized void addMethodCall(String str) {
        this.mMethodCallsTimestamp = System.nanoTime();
        LinkedList<String> linkedList = this.mMethodCalls;
        linkedList.addLast(str);
        if (linkedList.size() > 40) {
            linkedList.removeFirst();
        }
    }

    @Nullable
    public synchronized String snapshot() {
        String str;
        str = null;
        LinkedList<String> linkedList = this.mMethodCalls;
        if (!linkedList.isEmpty()) {
            long j = this.mMethodCallsTimestamp;
            StringBuilder sb = new StringBuilder();
            Iterator<String> it = linkedList.iterator();
            while (it.hasNext()) {
                sb.append(it.next());
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            }
            sb.append(j);
            str = sb.toString();
            linkedList.clear();
            this.mMethodCallsTimestamp = 0L;
        }
        return str;
    }
}
