package X;

import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.papaya.log.LogSink;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0py, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09820py extends LogSink {
    public long A00;
    public boolean A03;
    public final Set A05 = C09Z.A00("baseline.eval.loss", "personalized.train.loss", "personalized.train.duration_ms", "personalized.train.data_size", "personalized.eval.loss", "personalized.eval.duration_ms", "personalized.eval.data_size", "mp_duration_ms");
    public final Object A04 = new Object();
    public String A02 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
    public long A01 = -1;

    @Override // com.facebook.papaya.log.LogSink
    public final void event(long j, long j2, long j3, int i, Map map, String str) {
        C02940Rv.A07(map, 4);
        synchronized (this.A04) {
            EnumC09840q0 fromInt = EnumC09840q0.fromInt(i);
            if (fromInt == EnumC09840q0.START) {
                this.A03 = map.containsKey("mp_task_name");
            }
            if (this.A03 && fromInt == EnumC09840q0.FINISH) {
                String A0g = C0S9.A0g("mp_model_name", map);
                if (A0g == null) {
                    A0g = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
                }
                this.A02 = A0g;
                String A0g2 = C0S9.A0g("mp_model_version", map);
                this.A01 = A0g2 != null ? Long.parseLong(A0g2) : -1L;
                String A0g3 = C0S9.A0g("mp_duration_ms", map);
                this.A00 = A0g3 != null ? Long.parseLong(A0g3) : 0L;
                this.A03 = false;
            }
        }
    }

    @Override // com.facebook.papaya.log.LogSink
    public final void log(long j, long j2, long j3, int i, String str, int i2, String str2) {
    }
}
