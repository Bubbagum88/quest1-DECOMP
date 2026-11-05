package kotlin;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0n5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06890n5 {
    public AlarmManager A00;
    public Context A01;
    public C0a1 A02;
    public C0QY A03;
    public C04050dl A04;
    public Map<String, PendingIntent> A05;
    public InterfaceC03090az A06;
    public final InterfaceC06580m2 A07 = new InterfaceC06580m2() { // from class: X.0Ra
        @Override // kotlin.InterfaceC06580m2
        public final void report(String str) {
            C0Qr.A0G("SecurePendingIntent", str);
        }

        @Override // kotlin.InterfaceC06580m2
        public final void report(String str, String str2, @Nullable Throwable th) {
            Object[] objArr = new Object[3];
            objArr[0] = "SecurePendingIntent";
            AnonymousClass000.A1K(objArr, "FbnsRegistrarRetry", str);
            C0Qr.A0L(String.format("tag: %s, file: %s, category: %s", objArr), str2, th);
        }
    };

    public final void A00(String str) {
        PendingIntent pendingIntentRemove = this.A05.remove(str);
        if (pendingIntentRemove != null) {
            this.A04.A01(this.A00, pendingIntentRemove);
        }
        SharedPreferences.Editor editor = this.A03.A27().A00;
        editor.putLong(str, 120000L);
        editor.apply();
    }

    public C06890n5(Context context, C0a1 c0a1, InterfaceC02450Qd interfaceC02450Qd, InterfaceC03090az interfaceC03090az, C04050dl c04050dl, C04310eW c04310eW) {
        this.A01 = context;
        AbstractC02310Oy abstractC02310OyA00 = c04310eW.A00(AlarmManager.class, "alarm");
        if (!abstractC02310OyA00.A04()) {
            throw AnonymousClass000.A0H("Cannot acquire Alarm service");
        }
        this.A00 = (AlarmManager) abstractC02310OyA00.A03();
        this.A03 = interfaceC02450Qd.A2V(EnumC02530Qo.RETRY);
        this.A06 = interfaceC03090az;
        this.A02 = c0a1;
        this.A04 = c04050dl;
        this.A05 = AnonymousClass000.A0l();
    }
}
