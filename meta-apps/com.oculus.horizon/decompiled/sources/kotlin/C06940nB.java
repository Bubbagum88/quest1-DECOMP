package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Build;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06940nB {
    public final long A00 = SystemClock.elapsedRealtime();
    public final SharedPreferences A01;
    public final C03330bg A02;
    public final C0fS A03;
    public final C02280Ot A04;
    public final String A05;
    public final InterfaceC03090az A06;
    public final C02640Rs A07;

    public static final void A00(@Nonnull C06940nB c06940nB, String str, Map map) {
        C0o3 c0o3 = new C0o3(str, c06940nB.A05, Locale.getDefault().toString(), Build.MODEL, Build.MANUFACTURER);
        c0o3.A04(map);
        c06940nB.A02.A02(c0o3);
    }

    public C06940nB(Context context, SharedPreferences sharedPreferences, C03330bg c03330bg, InterfaceC03090az interfaceC03090az, C0fS c0fS, C02280Ot c02280Ot, C02640Rs c02640Rs) {
        this.A05 = context.getPackageName();
        this.A04 = c02280Ot;
        this.A06 = interfaceC03090az;
        this.A02 = c03330bg;
        this.A01 = sharedPreferences;
        this.A03 = c0fS;
        this.A07 = c02640Rs;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;JZJLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public final void A01(String str, String str2, @Nullable String str3, @Nullable Map map, long j, long j2, boolean z, @Nullable boolean z2) {
        Map mapA0l = map;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j3 = jElapsedRealtime - this.A00;
        long j4 = jElapsedRealtime - j;
        AtomicLong atomicLong = this.A04.A06;
        long j5 = jElapsedRealtime - atomicLong.get();
        long j6 = jElapsedRealtime - j2;
        if (j2 < 0) {
            j6 = 0;
        }
        if (map == null) {
            mapA0l = AnonymousClass000.A0l();
        }
        mapA0l.put("prev_running", String.valueOf(z));
        mapA0l.put("nsid", Long.toString(atomicLong.get()));
        C0RI c0ri = new C0RI(str, this.A05, Locale.getDefault().toString(), Build.MODEL, Build.MANUFACTURER);
        c0ri.A06 = str2;
        c0ri.A05 = str3;
        c0ri.A00 = jElapsedRealtime;
        c0ri.A04 = j3;
        c0ri.A01 = j4;
        c0ri.A02 = j5;
        c0ri.A03 = j6;
        c0ri.A09 = z2;
        c0ri.A08 = this.A01.getBoolean(EnumC06960nG.ANALYTIC_IS_EMPLOYEE.getPrefKey(), false);
        c0ri.A04(mapA0l);
        c0ri.toString();
        this.A02.A02(c0ri);
    }
}
