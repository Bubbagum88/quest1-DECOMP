package X;

import android.util.Pair;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Map;

/* renamed from: X.2Bn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC44682Bn implements InterfaceC44562Bb {
    @Override // X.AnonymousClass292
    public final void AGE(String str, String str2, String str3) throws IOException {
        if (this instanceof C1YM) {
            C12060fs.A0P(str, 0);
            C12060fs.A0P(str2, 1);
            C12060fs.A0P(str3, 2);
            if (Systrace.A09(8192L)) {
                String strA0Z = AbstractC10410d4.A0Z("FRESCO_PRODUCER_EVENT_", str.replace(':', '_'), "_", str2.replace(':', '_'), "_", str3.replace(':', '_'));
                Systrace.A00();
                if (Systrace.A09(8192L)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeTraceInstant("", strA0Z, 't');
                        return;
                    }
                    FileOutputStream fileOutputStream = AbstractC16170oA.A00;
                    C1YO c1yoA00 = C1YO.A00(strA0Z, 'I');
                    StringBuilder sb = c1yoA00.A00;
                    sb.append('|');
                    sb.append('t');
                    c1yoA00.A03("");
                    AbstractC16170oA.A00(c1yoA00.toString());
                }
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AGG(String str, String str2, Map<String, String> map) throws IOException {
        Map<String, Pair<Integer, String>> map2;
        Pair<Integer, String> pair;
        if (this instanceof C1YM) {
            C1YM c1ym = (C1YM) this;
            C12060fs.A0P(str, 0);
            if (!Systrace.A09(8192L) || (pair = (map2 = c1ym.A01).get(str)) == null) {
                return;
            }
            String str3 = (String) pair.second;
            Object obj = pair.first;
            C12060fs.A0K(obj);
            Systrace.A05(str3, ((Number) obj).intValue());
            map2.remove(str);
        }
    }

    @Override // X.AnonymousClass292
    public final void AGI(String str, String str2, Throwable th, Map<String, String> map) throws IOException {
        Map<String, Pair<Integer, String>> map2;
        Pair<Integer, String> pair;
        if (this instanceof C1YM) {
            C1YM c1ym = (C1YM) this;
            C12060fs.A0P(str, 0);
            if (!Systrace.A09(8192L) || (pair = (map2 = c1ym.A01).get(str)) == null) {
                return;
            }
            String str3 = (String) pair.second;
            Object obj = pair.first;
            C12060fs.A0K(obj);
            Systrace.A05(str3, AnonymousClass001.A0B(obj));
            map2.remove(str);
        }
    }

    @Override // X.AnonymousClass292
    public void AGK(String str, String str2, Map<String, String> map) {
    }

    @Override // X.AnonymousClass292
    public void AGM(String str, String str2) {
    }

    @Override // X.AnonymousClass292
    public final void AHp(String str, String str2, boolean z) {
    }

    @Override // X.AnonymousClass292
    public final boolean AKm(String str) {
        return false;
    }
}
