package X;

import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* renamed from: X.15i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C230015i {
    public final LightSharedPreferencesImpl A00;

    public C230015i() {
        C230315l c230315l = new C230315l(AnonymousClass101.A00());
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C12060fs.A0L(executorServiceNewSingleThreadExecutor);
        C230615p c230615p = new C230615p(c230315l.A00, executorServiceNewSingleThreadExecutor, new C25K(c230315l, 1), c230315l.A01);
        Map map = c230615p.A01;
        LightSharedPreferencesImpl lightSharedPreferencesImpl = (LightSharedPreferencesImpl) map.get("ZeroCodeAttestation");
        this.A00 = lightSharedPreferencesImpl == null ? (LightSharedPreferencesImpl) map.computeIfAbsent("ZeroCodeAttestation", new C15o(c230615p, "ZeroCodeAttestation")) : lightSharedPreferencesImpl;
    }

    public final void A00(List<Integer> list) throws InterruptedException, IOException {
        C12060fs.A0P(list, 0);
        LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A00;
        LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
        C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
        String strA0A = AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", list, null);
        C222311s.A02(c222311s);
        if (strA0A == null) {
            c222311s.A00.put("zca_play_integrity_last_attested_error_codes", LightSharedPreferencesImpl.A0C);
        } else {
            c222311s.A00.put("zca_play_integrity_last_attested_error_codes", strA0A);
        }
        c222311s.A04();
    }
}
