package X;

import com.facebook.papaya.log.LogSink;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0sq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10610sq extends LogSink {
    public final Map A00 = AnonymousClass000.A0T();

    @Override // com.facebook.papaya.log.LogSink
    public final synchronized void event(long j, long j2, long j3, int i, Map map, String str) {
        Iterator A0T = C0SA.A0T(this.A00);
        while (A0T.hasNext()) {
            ((LogSink) A0T.next()).event(j, j2, j3, i, map, str);
        }
    }

    @Override // com.facebook.papaya.log.LogSink
    public final synchronized void log(long j, long j2, long j3, int i, String str, int i2, String str2) {
        Iterator A0T = C0SA.A0T(this.A00);
        while (A0T.hasNext()) {
            ((LogSink) A0T.next()).log(j, j2, j3, i, str, i2, str2);
        }
    }
}
