package X;

import android.util.Pair;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import java.io.IOException;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1YM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YM extends AbstractC44682Bn {
    public int A00;
    public final Map<String, Pair<Integer, String>> A01 = new LinkedHashMap();
    public final Map<String, Pair<Integer, String>> A02 = new LinkedHashMap();

    @Override // X.AbstractC44682Bn, X.AnonymousClass292
    public final void AGK(String str, String str2, Map<String, String> map) throws IOException {
        Map<String, Pair<Integer, String>> map2;
        Pair<Integer, String> pair;
        C12060fs.A0P(str, 0);
        if (!Systrace.A09(8192L) || (pair = (map2 = this.A01).get(str)) == null) {
            return;
        }
        String str3 = (String) pair.second;
        Object obj = pair.first;
        C12060fs.A0K(obj);
        Systrace.A05(str3, ((Number) obj).intValue());
        map2.remove(str);
    }

    @Override // X.AbstractC44682Bn, X.AnonymousClass292
    public final void AGM(String str, String str2) throws IOException {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        if (Systrace.A09(8192L)) {
            Pair<Integer, String> pairCreate = Pair.create(Integer.valueOf(this.A00), AbstractC10410d4.A0G("FRESCO_PRODUCER_", str2.replace(':', '_')));
            String str3 = (String) pairCreate.second;
            int i = this.A00;
            Systrace.A00();
            if (Systrace.A09(8192L)) {
                TraceDirect.asyncTraceBegin(str3, i, 0L);
            }
            this.A01.put(str, pairCreate);
            this.A00++;
        }
    }

    @Override // X.InterfaceC44562Bb
    public final void AGe(String str) throws IOException {
        Map<String, Pair<Integer, String>> map;
        Pair<Integer, String> pair;
        C12060fs.A0P(str, 0);
        if (!Systrace.A09(8192L) || (pair = (map = this.A02).get(str)) == null) {
            return;
        }
        String str2 = (String) pair.second;
        Object obj = pair.first;
        C12060fs.A0K(obj);
        Systrace.A05(str2, ((Number) obj).intValue());
        map.remove(str);
    }

    @Override // X.InterfaceC44562Bb
    public final void AGg(C437627t c437627t, String str, Throwable th, boolean z) throws IOException {
        Map<String, Pair<Integer, String>> map;
        Pair<Integer, String> pair;
        C12060fs.A0P(str, 1);
        if (!Systrace.A09(8192L) || (pair = (map = this.A02).get(str)) == null) {
            return;
        }
        String str2 = (String) pair.second;
        Object obj = pair.first;
        C12060fs.A0K(obj);
        Systrace.A05(str2, AnonymousClass001.A0B(obj));
        map.remove(str);
    }

    @Override // X.InterfaceC44562Bb
    public final void AGj(C437627t c437627t, Object obj, String str, boolean z) throws IOException {
        C12060fs.A0P(c437627t, 0);
        C12060fs.A0P(str, 2);
        if (Systrace.A09(8192L)) {
            String string = c437627t.A04.toString();
            C12060fs.A0L(string);
            Pair<Integer, String> pairCreate = Pair.create(Integer.valueOf(this.A00), AbstractC10410d4.A0G("FRESCO_REQUEST_", string.replace(':', '_')));
            String str2 = (String) pairCreate.second;
            int i = this.A00;
            Systrace.A00();
            if (Systrace.A09(8192L)) {
                TraceDirect.asyncTraceBegin(str2, i, 0L);
            }
            this.A02.put(str, pairCreate);
            this.A00++;
        }
    }

    @Override // X.InterfaceC44562Bb
    public final void AGl(C437627t c437627t, String str, boolean z) throws IOException {
        Map<String, Pair<Integer, String>> map;
        Pair<Integer, String> pair;
        C12060fs.A0P(str, 1);
        if (!Systrace.A09(8192L) || (pair = (map = this.A02).get(str)) == null) {
            return;
        }
        String str2 = (String) pair.second;
        Object obj = pair.first;
        C12060fs.A0K(obj);
        Systrace.A05(str2, ((Number) obj).intValue());
        map.remove(str);
    }
}
