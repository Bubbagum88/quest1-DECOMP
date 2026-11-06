package X;

import android.os.SystemClock;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Callable;

/* renamed from: X.2fl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class CallableC52382fl implements Callable {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public CallableC52382fl(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    /* JADX WARN: Type inference failed for: r5v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Object call() {
        HashMap map;
        Object objName;
        String str;
        Object obj;
        Map map2;
        String str2;
        String str3;
        switch (this.$t) {
            case 0:
                C02450As c02450As = (C02450As) this.A01;
                HashMap mapA00 = C02450As.A00(c02450As);
                String localizedMessage = ((Throwable) this.A00).getLocalizedMessage();
                if (localizedMessage == null) {
                    localizedMessage = "";
                }
                mapA00.put("error_message", localizedMessage);
                C02450As.A02(c02450As, mapA00);
                return mapA00;
            case 1:
                try {
                    C39211tI c39211tI = (C39211tI) this.A01;
                    C39231tK c39231tK = c39211tI.A02;
                    InterfaceC37861qZ interfaceC37861qZ = (InterfaceC37861qZ) this.A00;
                    c39231tK.A01(interfaceC37861qZ);
                    C39171tE c39171tE = c39211tI.A00;
                    synchronized (c39171tE.A09) {
                        try {
                            ?? A01 = AbstractC37841qX.A01(interfaceC37861qZ);
                            int size = A01.size();
                            for (int i = 0; i < size; i++) {
                                String str4 = (String) A01.get(i);
                                c39171tE.A06.AKC(str4);
                                c39171tE.A0A.remove(str4);
                            }
                        } catch (IOException e) {
                            e.getMessage();
                        }
                    }
                    return null;
                } finally {
                }
            case 2:
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                C002801c c002801c = (C002801c) this.A01;
                long j = jElapsedRealtime - c002801c.A06;
                map = new HashMap();
                map.put("time_to_target_buffer_ms", Long.valueOf(j));
                map.put("at_target_buffer_time", Long.valueOf(jElapsedRealtime));
                map.put("buffer_start_time", Long.valueOf(c002801c.A06));
                map.put("target_buffer_ms", Integer.valueOf(((C003101f) this.A00).desiredBuffer));
                objName = c002801c.A0Y.A0I.name();
                str = "client_latency_level";
                map.put(str, objName);
                return map;
            case 3:
                Callable callable = (Callable) this.A00;
                obj = this.A01;
                map2 = (Map) callable.call();
                str2 = "reason";
                str3 = "too_many_retries";
                map2.put(str2, str3);
                map2.put("cancel", true);
                map2.put("exception", obj);
                return map2;
            case 4:
                Callable callable2 = (Callable) this.A00;
                obj = this.A01;
                map2 = (Map) callable2.call();
                str2 = "reason";
                str3 = "one_503";
                map2.put(str2, str3);
                map2.put("cancel", true);
                map2.put("exception", obj);
                return map2;
            case 5:
                C0HQ c0hq = (C0HQ) this.A00;
                AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) this.A01;
                map = C0HQ.A05(c0hq);
                if (abstractC04510Jc instanceof AbstractC04500Jb) {
                    map.put("segment_identifier", Long.valueOf(((AbstractC04500Jb) abstractC04510Jc).A00));
                }
                map.put("start_time_us", Long.valueOf(abstractC04510Jc.A04));
                objName = Long.valueOf(abstractC04510Jc.A02);
                str = "end_time_us";
                map.put(str, objName);
                return map;
            default:
                ((Runnable) this.A01).run();
                return null;
        }
    }
}
