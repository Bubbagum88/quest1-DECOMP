package X;

import android.util.Pair;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;

/* renamed from: X.0d8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05030d8 implements C0F2 {
    public final SettingsManager A04 = new SettingsManager();
    public final PreferencesManager A03 = new PreferencesManager();
    public boolean A01 = false;
    public long A00 = 0;
    public final C0F1 A02 = new C0F1() { // from class: X.0dU
        /* JADX WARN: Code restructure failed: missing block: B:32:0x0074, code lost:
        
            if (r0 != false) goto L28;
         */
        /* JADX WARN: Code restructure failed: missing block: B:33:0x0079, code lost:
        
            if (r8 != false) goto L48;
         */
        /* JADX WARN: Code restructure failed: missing block: B:34:0x007b, code lost:
        
            if (r10 == false) goto L49;
         */
        /* JADX WARN: Code restructure failed: missing block: B:35:0x007d, code lost:
        
            X.C0LX.A0D(r13, "AssistantEventSanitizerProvider", "Drop assistant qpl event %s due to user opted out voice interaction storage.");
         */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x0084, code lost:
        
            return X.C0F0.A01;
         */
        /* JADX WARN: Code restructure failed: missing block: B:38:0x00cf, code lost:
        
            X.C0LX.A0F("AssistantEventSanitizerProvider", "Not Sanitizing event since it's not triggered by voice commands");
         */
        /* JADX WARN: Code restructure failed: missing block: B:41:0x00cd, code lost:
        
            if (r10 != false) goto L50;
         */
        /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
        
            if (r13.equals("perf_utl") != false) goto L6;
         */
        /* JADX WARN: Code restructure failed: missing block: B:63:0x0077, code lost:
        
            if (r9 != false) goto L30;
         */
        @Override // X.C0F1
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final X.C0F0 A5r(X.C0MO r12, java.lang.String r13) {
            /*
                r11 = this;
                java.lang.String r2 = "AssistantEventSanitizerProvider"
                java.lang.String r0 = "Sanitizing event: %s"
                X.C0LX.A0D(r13, r2, r0)
                java.lang.String r0 = "perf"
                boolean r0 = r13.equals(r0)
                r10 = 0
                if (r0 != 0) goto L19
                java.lang.String r0 = "perf_utl"
                boolean r0 = r13.equals(r0)
                r9 = 0
                if (r0 == 0) goto L1a
            L19:
                r9 = 1
            L1a:
                X.0d8 r1 = X.C05030d8.this
                boolean r8 = X.C05030d8.A00(r1)
                boolean r0 = r1.A01
                if (r0 != 0) goto L76
                long r5 = android.os.SystemClock.elapsedRealtime()
                long r0 = r1.A00
                long r5 = r5 - r0
                r3 = 250(0xfa, double:1.235E-321)
                int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
                if (r0 < 0) goto L76
                if (r9 == 0) goto Lba
                r4 = 0
                r5 = 0
                r3 = r4
                r7 = 0
                r6 = 0
            L38:
                int r0 = r12.A00
                if (r7 >= r0) goto L6e
                java.lang.String r1 = r12.A0D(r7)
                java.lang.String r0 = "marker_id"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L53
                java.lang.Object r0 = r12.A0C(r7)
                int r6 = X.C0SA.A05(r0)
            L50:
                int r7 = r7 + 1
                goto L38
            L53:
                java.lang.String r1 = r12.A0D(r7)
                java.lang.String r0 = "annotations"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L50
                java.lang.Object r0 = r12.A0C(r7)     // Catch: java.lang.ClassCastException -> L67
                X.0MO r0 = (X.C0MO) r0     // Catch: java.lang.ClassCastException -> L67
                r3 = r0
                goto L50
            L67:
                r1 = move-exception
                java.lang.String r0 = "Failed to cast annotations field: %s"
                X.C0LX.A0M(r2, r0, r1)
                goto L50
            L6e:
                r0 = 50790402(0x3070002, float:3.9672943E-37)
                if (r6 != r0) goto L85
                r0 = 1
            L74:
                if (r0 == 0) goto L79
            L76:
                r10 = 1
                if (r9 == 0) goto Lba
            L79:
                if (r8 != 0) goto Lcd
                if (r10 == 0) goto Lcf
                java.lang.String r0 = "Drop assistant qpl event %s due to user opted out voice interaction storage."
                X.C0LX.A0D(r13, r2, r0)
                X.0F0 r0 = X.C0F0.A01
                return r0
            L85:
                r0 = 50790401(0x3070001, float:3.967294E-37)
                if (r6 != r0) goto Lb8
                if (r3 == 0) goto Lb8
            L8c:
                int r0 = r3.A00
                if (r5 >= r0) goto Lb1
                java.lang.String r1 = r3.A0D(r5)
                X.0dT r0 = X.C0dT.VOICE_REQUEST_TYPE
                java.lang.String r0 = r0.getExtraName()
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto Lae
                java.lang.Object r0 = r3.A0C(r5)     // Catch: java.lang.ClassCastException -> La8
                java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.ClassCastException -> La8
                r4 = r0
                goto Lae
            La8:
                r1 = move-exception
                java.lang.String r0 = "Failed to cast voice request type field: %s"
                X.C0LX.A0M(r2, r0, r1)
            Lae:
                int r5 = r5 + 1
                goto L8c
            Lb1:
                java.lang.String r0 = "voice_command"
                boolean r0 = r0.equals(r4)
                goto L74
            Lb8:
                r0 = 0
                goto L74
            Lba:
                java.lang.Boolean r1 = java.lang.Boolean.valueOf(r10)
                java.lang.String r0 = "is_voice_command_event"
                X.C0MO.A00(r12, r1, r0)
                java.lang.Boolean r1 = java.lang.Boolean.valueOf(r8)
                java.lang.String r0 = "transcripts_storage_enabled"
                X.C0MO.A00(r12, r1, r0)
                goto Ld4
            Lcd:
                if (r10 != 0) goto Ld4
            Lcf:
                java.lang.String r0 = "Not Sanitizing event since it's not triggered by voice commands"
                X.C0LX.A0F(r2, r0)
            Ld4:
                X.0F0 r0 = X.C0F0.A02
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C05220dU.A5r(X.0MO, java.lang.String):X.0F0");
        }
    };

    public static boolean A00(C05030d8 c05030d8) {
        Pair pair = c05030d8.A03.getBoolean("store_voice_transcripts");
        if (C0S9.A1S(pair.first) && C0S9.A1S(pair.second)) {
            return true;
        }
        if (C0UW.A00.getBoolean("voice_storage_strategy_privacy_acknowledge", false)) {
            return false;
        }
        return c05030d8.A04.getBoolean("voice_interaction_storage_enabled", false);
    }
}
