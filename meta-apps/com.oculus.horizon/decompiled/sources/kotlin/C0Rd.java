package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.manager.MqttPushServiceDelegate;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.TimeZone;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Rd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Rd implements C0PI, InterfaceC06930nA {
    public int A00;

    @Nullable
    public C0V9 A01;
    public ArrayList<String> A02;

    @Nullable
    public ScheduledFuture<?> A03;
    public final Context A04;
    public final SharedPreferences A05;
    public final ScheduledExecutorService A06;
    public final SimpleDateFormat A07;

    public static void A00(C0Rd c0Rd, boolean z) {
        ArrayList<String> arrayList;
        ScheduledFuture<?> scheduledFuture;
        synchronized (c0Rd) {
            arrayList = c0Rd.A02;
            c0Rd.A02 = AnonymousClass000.A0j();
            if (z && (scheduledFuture = c0Rd.A03) != null) {
                scheduledFuture.cancel(false);
            }
            c0Rd.A03 = null;
        }
        if (arrayList.isEmpty()) {
            return;
        }
        Context context = c0Rd.A04;
        File fileA0C = AnonymousClass000.A0C(context.getCacheDir(), C003303x.A00(c0Rd.A00, "fbnslite_log"));
        try {
            FileWriter fileWriter = new FileWriter(fileA0C, true);
            try {
                Iterator<String> it = arrayList.iterator();
                while (it.hasNext()) {
                    fileWriter.write(AnonymousClass000.A0Y(AnonymousClass000.A0e(AnonymousClass000.A0Z(it)), '\n'));
                }
                fileWriter.close();
            } catch (Throwable th) {
                try {
                    fileWriter.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException unused2) {
        }
        if (fileA0C.length() >= 30000) {
            c0Rd.A00 = c0Rd.A00 != 0 ? 0 : 1;
            c0Rd.A05.edit().putInt("CurrentFile", c0Rd.A00).commit();
            AnonymousClass000.A0C(context.getCacheDir(), C003303x.A00(c0Rd.A00, "fbnslite_log")).delete();
        }
    }

    @Override // kotlin.InterfaceC06930nA
    public final void A23(Context context, Bundle bundle) {
        throw AnonymousClass000.A0H("not implemented for FbnsLiteFlytrapLogger");
    }

    @Override // kotlin.C0PI
    public final void A4f(String str, Map<String, String> map) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            sbA0b.append(AnonymousClass000.A0a(entryA0p));
            sbA0b.append("=");
            sbA0b.append(AnonymousClass001.A02(entryA0p));
            sbA0b.append("; ");
        }
        log(C003303x.A0B("[", str, "] ", sbA0b.toString()));
    }

    public C0Rd(Context context) {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("MM-dd HH:mm:ss.SSS", Locale.US);
        this.A07 = simpleDateFormat;
        this.A02 = AnonymousClass000.A0j();
        this.A03 = null;
        this.A01 = null;
        this.A04 = context;
        simpleDateFormat.setTimeZone(TimeZone.getTimeZone("America/Los_Angeles"));
        this.A05 = this.A04.getSharedPreferences("Fbnslite_Flytrap", 0);
        this.A06 = Executors.newSingleThreadScheduledExecutor();
        this.A00 = this.A05.getInt("CurrentFile", 0);
    }

    @Override // kotlin.InterfaceC06930nA
    public final Bundle A22(Context context, Bundle bundle) throws ExecutionException, InterruptedException, IOException {
        HashSet hashSet;
        ArrayList<String> arrayListA0j = AnonymousClass000.A0j();
        C0V9 c0v9 = this.A01;
        if (c0v9 != null) {
            MqttPushServiceDelegate mqttPushServiceDelegate = c0v9.A00;
            HashMap mapA0l = AnonymousClass000.A0l();
            mapA0l.put("is_mqtt_direct", "false");
            long j = mqttPushServiceDelegate.mFbnsConnectionManager.A00;
            mapA0l.put("last_connection_time", j > 0 ? new Date(j).toString() : String.valueOf(j));
            long j2 = mqttPushServiceDelegate.mFbnsConnectionManager.A02;
            mapA0l.put("last_network_changed_time", j2 > 0 ? new Date(j2).toString() : String.valueOf(j2));
            Map<String, SubscribeTopic> map = mqttPushServiceDelegate.mFbnsConnectionManager.A0W;
            synchronized (map) {
                hashSet = new HashSet(map.keySet());
            }
            mapA0l.put("subscribed_topics", hashSet.toString());
            mapA0l.put("mqtt_health_stats", MqttPushServiceDelegate.A0B(mqttPushServiceDelegate));
            A4f("DumpSys", mapA0l);
        } else {
            log("SystemDumper not connected");
        }
        try {
            this.A06.submit(new Runnable() { // from class: X.0n8
                public static final String __redex_internal_original_name = "FbnsLiteFlytrapLogger$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0Rd.A00(this.A00, true);
                }
            }).get();
        } catch (InterruptedException | ExecutionException unused) {
        }
        ArrayList<File> arrayListA0j2 = AnonymousClass000.A0j();
        boolean zA1N = AnonymousClass000.A1N(this.A00);
        Context context2 = this.A04;
        File fileA0C = AnonymousClass000.A0C(context2.getCacheDir(), C003303x.A00(zA1N ? 1 : 0, "fbnslite_log"));
        if (fileA0C.exists()) {
            arrayListA0j2.add(fileA0C);
        }
        File fileA0C2 = AnonymousClass000.A0C(context2.getCacheDir(), C003303x.A00(this.A00, "fbnslite_log"));
        if (fileA0C2.exists()) {
            arrayListA0j2.add(fileA0C2);
        }
        for (File file : arrayListA0j2) {
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                while (true) {
                    try {
                        String line = bufferedReader.readLine();
                        if (line == null) {
                            break;
                        }
                        arrayListA0j.add(line);
                    } catch (Throwable th) {
                        try {
                            bufferedReader.close();
                        } catch (Throwable unused2) {
                        }
                        throw th;
                    }
                }
                bufferedReader.close();
            } catch (IOException e) {
                arrayListA0j.add(C003303x.A0B("Error reading file ", file.getName(), " - ", e.toString()));
            }
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putStringArrayList("flytrap", arrayListA0j);
        return bundleA06;
    }

    @Override // kotlin.C0PI
    public final void log(String str) {
        String strA09 = C003303x.A09(this.A07.format(new Date(System.currentTimeMillis())), " ", str);
        synchronized (this) {
            if (strA09.length() > 500) {
                strA09 = strA09.substring(0, 500);
            }
            this.A02.add(strA09);
            if (this.A03 == null) {
                this.A03 = this.A06.schedule(new Runnable() { // from class: X.0n7
                    public static final String __redex_internal_original_name = "FbnsLiteFlytrapLogger$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0Rd.A00(this.A00, false);
                    }
                }, MobileConfigAppAwareAccessorDecorator.MS_IN_ONE_MINUTE, TimeUnit.MILLISECONDS);
            }
        }
    }
}
