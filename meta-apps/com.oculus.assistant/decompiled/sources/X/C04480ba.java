package X;

import android.database.Cursor;
import android.util.Base64;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.DeviceContext;
import com.facebook.messenger.assistant.thrift.TimerState;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import org.json.JSONObject;

/* renamed from: X.0ba, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04480ba extends AbstractC04520be {
    public C05940fP A00;
    public final C04490bb A01;
    public final SettingsManager A02;
    public final C05900fI A03;
    public final PreferencesManager A04;

    public C04480ba(C05900fI c05900fI) {
        C02940Rv.A07(c05900fI, 1);
        this.A03 = c05900fI;
        AssistantDeviceSettings assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
        this.A02 = assistantDeviceSettings.getSettingsManager();
        PreferencesManager preferencesManager = assistantDeviceSettings.getPreferencesManager();
        this.A04 = preferencesManager;
        this.A01 = new C04490bb(c05900fI, preferencesManager);
    }

    public static byte[] A01(Charset charset, JSONObject jSONObject) {
        String jSONObject2 = jSONObject.toString();
        C02940Rv.A03(jSONObject2);
        byte[] bytes = jSONObject2.getBytes(charset);
        C02940Rv.A03(bytes);
        byte[] encode = Base64.encode(bytes, 2);
        C02940Rv.A03(encode);
        return encode;
    }

    /* JADX WARN: Code restructure failed: missing block: B:121:0x03e6, code lost:
    
        if (r0 != 3) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0403, code lost:
    
        if (r1 != 3) goto L115;
     */
    /* JADX WARN: Removed duplicated region for block: B:125:0x03eb  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x040f A[RETURN] */
    @Override // X.AbstractC04520be
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0Iq A03(java.lang.String r18) {
        /*
            Method dump skipped, instructions count: 1058
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04480ba.A03(java.lang.String):X.0Iq");
    }

    public static final List A00() {
        int i;
        Cursor query = C0Hx.A00().getContentResolver().query(C0RL.A00("content://com.oculus.timer.provider"), null, null, null, null);
        if (query == null) {
            return null;
        }
        try {
            ArrayList A0R = AnonymousClass000.A0R();
            while (query.moveToNext()) {
                Object string = query.getString(EnumC04590bm.NAME.getIdx());
                long j = (long) query.getDouble(EnumC04590bm.START_TIME.getIdx());
                long j2 = (long) query.getDouble(EnumC04590bm.END_TIME.getIdx());
                String string2 = query.getString(EnumC04590bm.STATE.getIdx());
                int i2 = 0;
                if (C02940Rv.A0D(string2, "PAUSED")) {
                    i2 = 1;
                    i = (int) ((j2 - query.getDouble(EnumC04590bm.PAUSE_TIME.getIdx())) / 1000);
                } else if (C02940Rv.A0D(string2, "RINGING")) {
                    i = 0;
                    i2 = 3;
                } else {
                    i = (int) ((j2 - j) / 1000);
                }
                Object[] objArr = new Object[6];
                Object valueOf = Long.valueOf(j2);
                if (valueOf == null) {
                    valueOf = HyperThriftBase.A02;
                }
                objArr[5] = valueOf;
                objArr[2] = C0SA.A0I();
                if (string == null) {
                    string = HyperThriftBase.A02;
                }
                objArr[3] = string;
                Object valueOf2 = Integer.valueOf(i2);
                if (valueOf2 == null) {
                    valueOf2 = HyperThriftBase.A02;
                }
                objArr[1] = valueOf2;
                Object valueOf3 = Integer.valueOf(i);
                Object obj = valueOf3;
                if (valueOf3 == null) {
                    obj = HyperThriftBase.A02;
                }
                objArr[0] = obj;
                if (valueOf3 == null) {
                    valueOf3 = HyperThriftBase.A02;
                }
                Object[] A1a = C0S9.A1a(valueOf3, objArr, 4, 6);
                TimerState timerState = new TimerState();
                timerState.A02("com.facebook.messenger.assistant.thrift.TimerState", A1a);
                A0R.add(timerState);
            }
            return AnonymousClass003.A05(A0R);
        } finally {
            query.close();
        }
    }

    @Override // X.AbstractC04520be
    public final String toString() {
        DeviceContext A04 = A02().A04();
        HashMap A0T = AnonymousClass000.A0T();
        A0T.put("timezone", A04.A00(21));
        A0T.put("deviceLocale", A04.A00(32));
        A0T.put("volumeLevel", C0S9.A0V(A04));
        A0T.put("foregroundApp", C0S9.A0W(A04));
        A0T.put("oculusSettings", AssistantDeviceSettings.INSTANCE);
        A0T.put("timersState", A00());
        String A01 = new C130311m().A01(A0T);
        C02940Rv.A03(A01);
        return A01;
    }
}
