package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.io.UnsupportedEncodingException;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.UUID;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0bg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03330bg {
    public static final C0ER A0F = C0ER.A00();
    public C003704d A00;
    public final SharedPreferences A01;
    public final Handler A02;
    public final C07S A03;
    public final InterfaceC03340bi<String> A04;
    public final Runnable A05;
    public final String A06;
    public final String A07;
    public final Queue<Runnable> A08 = new ConcurrentLinkedQueue();
    public final AtomicBoolean A09 = new AtomicBoolean(false);
    public final Context A0A;
    public final C04x A0B;
    public final C0A3 A0C;
    public final C0RX A0D;
    public final String A0E;

    public static void A00(C03330bg c03330bg) throws IOException {
        OutputStreamWriter outputStreamWriter;
        C003704d c003704d = c03330bg.A00;
        List<C0o3> list = c003704d.A07;
        if (list.isEmpty()) {
            return;
        }
        C04x c04x = c03330bg.A0B;
        String str = "failed to close writer";
        C0A3 c0a3 = c04x.A00;
        c0a3.A00(new C05590k5("log_event_attempted", 1L));
        File file = c04x.A01;
        if (!file.exists() && !file.mkdir()) {
            C0Qr.A0D("AnalyticsStorage", "Unable to open analytics storage.");
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        UUID uuidRandomUUID = c003704d.A08;
        if (uuidRandomUUID == null) {
            uuidRandomUUID = UUID.randomUUID();
            c003704d.A08 = uuidRandomUUID;
        }
        objArrA1Z[0] = uuidRandomUUID.toString();
        objArrA1Z[1] = Integer.valueOf(c003704d.A00);
        File fileA0C = AnonymousClass000.A0C(file, String.format(null, "%s_%d.batch", objArrA1Z));
        if (fileA0C.exists() && !fileA0C.delete()) {
            C0Qr.A0R("AnalyticsStorage", "File %s was not deleted", fileA0C);
        }
        c003704d.A01 = System.currentTimeMillis();
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(fileA0C);
            try {
                outputStreamWriter = new OutputStreamWriter(fileOutputStream, "UTF8");
                try {
                    try {
                        outputStreamWriter.write(c003704d.toString());
                        c0a3.A00(new C05590k5("log_event_file_size_in_bytes", r0.length()));
                        c0a3.A00(new C05590k5("log_event_succeeded", 1L));
                    } catch (IOException e) {
                        C0Qr.A0K("AnalyticsStorage", "failed to write session to file", e);
                    }
                } catch (Throwable th) {
                    try {
                        outputStreamWriter.close();
                        throw th;
                    } catch (IOException e2) {
                        C0Qr.A0K("AnalyticsStorage", "failed to close writer", e2);
                        throw th;
                    }
                }
            } catch (UnsupportedEncodingException e3) {
                C0Qr.A0K("AnalyticsStorage", "UTF8 encoding is not supported", e3);
                try {
                    fileOutputStream.close();
                } catch (IOException e4) {
                    e = e4;
                    str = "failed to close output stream";
                    C0Qr.A0K("AnalyticsStorage", str, e);
                    list.clear();
                    c003704d.A00++;
                }
            }
        } catch (FileNotFoundException e5) {
            C0Qr.A0O("AnalyticsStorage", "Batch file creation failed %s", e5, fileA0C);
        }
        try {
            outputStreamWriter.close();
        } catch (IOException e6) {
            e = e6;
            C0Qr.A0K("AnalyticsStorage", str, e);
            list.clear();
            c003704d.A00++;
        }
        list.clear();
        c003704d.A00++;
    }

    public static void A01(C03330bg c03330bg, Runnable runnable) {
        c03330bg.A08.add(runnable);
        if (c03330bg.A09.compareAndSet(false, true)) {
            A0F.execute(c03330bg.A05);
        }
    }

    public final void A02(final C0o3 c0o3) {
        boolean z;
        C0RX c0rx = this.A0D;
        Map<String, String> map = c0o3.A07;
        if (!map.containsKey("l")) {
            SharedPreferences sharedPreferences = c0rx.A00;
            if (!sharedPreferences.getBoolean(EnumC06960nG.LOG_ANALYTICS_EVENTS.name(), false)) {
                z = sharedPreferences.getBoolean(EnumC06960nG.ANALYTIC_IS_EMPLOYEE.getPrefKey(), false);
            }
            A01(this, new Runnable(c0o3, this) { // from class: X.0Ct
                public static final String __redex_internal_original_name = "DefaultAnalyticsLogger$EventRunnable";
                public C0o3 A00;
                public final /* synthetic */ C03330bg A01;

                {
                    this.A01 = this;
                    this.A00 = c0o3;
                }

                @Override // java.lang.Runnable
                public final void run() throws IOException {
                    C03330bg c03330bg = this.A01;
                    C0o3 c0o32 = this.A00;
                    String string = c03330bg.A01.getString("user_id", "");
                    if (TextUtils.isEmpty(string)) {
                        string = "0";
                    }
                    c0o32.A02(string);
                    List<C0o3> list = c03330bg.A00.A07;
                    list.add(c0o32);
                    Handler handler = c03330bg.A02;
                    handler.removeMessages(1);
                    if (list.size() >= 50) {
                        C03330bg.A00(c03330bg);
                    } else {
                        handler.sendEmptyMessageDelayed(1, 300000L);
                    }
                }
            });
        }
        z = Boolean.parseBoolean(map.get("l"));
        if (!z) {
            return;
        }
        A01(this, new Runnable(c0o3, this) { // from class: X.0Ct
            public static final String __redex_internal_original_name = "DefaultAnalyticsLogger$EventRunnable";
            public C0o3 A00;
            public final /* synthetic */ C03330bg A01;

            {
                this.A01 = this;
                this.A00 = c0o3;
            }

            @Override // java.lang.Runnable
            public final void run() throws IOException {
                C03330bg c03330bg = this.A01;
                C0o3 c0o32 = this.A00;
                String string = c03330bg.A01.getString("user_id", "");
                if (TextUtils.isEmpty(string)) {
                    string = "0";
                }
                c0o32.A02(string);
                List<C0o3> list = c03330bg.A00.A07;
                list.add(c0o32);
                Handler handler = c03330bg.A02;
                handler.removeMessages(1);
                if (list.size() >= 50) {
                    C03330bg.A00(c03330bg);
                } else {
                    handler.sendEmptyMessageDelayed(1, 300000L);
                }
            }
        });
    }

    public C03330bg(Context context, SharedPreferences sharedPreferences, C0A3 c0a3, InterfaceC03340bi interfaceC03340bi, InterfaceC03340bi interfaceC03340bi2, C0RX c0rx, String str, String str2, String str3, String str4) throws IOException {
        this.A0A = context;
        this.A0E = str;
        this.A01 = sharedPreferences;
        this.A04 = interfaceC03340bi2;
        this.A07 = str4;
        this.A06 = str3;
        this.A0C = c0a3;
        final Looper mainLooper = context.getMainLooper();
        this.A02 = new Handler(mainLooper) { // from class: X.0Ap
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                if (message.what == 1) {
                    final C03330bg c03330bg = this;
                    C03330bg.A01(c03330bg, new Runnable() { // from class: X.0Cu
                        public static final String __redex_internal_original_name = "DefaultAnalyticsLogger$StoreBatchRunnable";

                        @Override // java.lang.Runnable
                        public final void run() throws IOException {
                            C03330bg.A00(c03330bg);
                        }
                    });
                    C03330bg.A01(c03330bg, new Runnable() { // from class: X.0Cv
                        public static final String __redex_internal_original_name = "DefaultAnalyticsLogger$UploadRunnable";

                        /* JADX WARN: Removed duplicated region for block: B:46:0x00ee A[LOOP:0: B:18:0x005f->B:46:0x00ee, LOOP_END] */
                        /* JADX WARN: Removed duplicated region for block: B:61:0x00e4 A[SYNTHETIC] */
                        @Override // java.lang.Runnable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void run() throws java.lang.Throwable {
                            /*
                                Method dump skipped, instructions count: 258
                                To view this dump add '--comments-level debug' option
                            */
                            throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC01530Cv.run():void");
                        }
                    });
                }
            }
        };
        this.A05 = new Runnable() { // from class: X.0BE
            public static final String __redex_internal_original_name = "DefaultAnalyticsLogger$AnalyticsBackgroundWorker";

            @Override // java.lang.Runnable
            public final void run() {
                C03330bg c03330bg = this.A00;
                c03330bg.A09.set(false);
                while (true) {
                    Queue<Runnable> queue = c03330bg.A08;
                    if (queue.isEmpty()) {
                        return;
                    } else {
                        queue.remove().run();
                    }
                }
            }
        };
        this.A0B = new C04x(context.getApplicationContext(), this.A0C, this.A0E);
        this.A03 = new C07S(context.getApplicationContext(), c0a3, interfaceC03340bi, this.A0E, str2);
        this.A0D = c0rx;
        if (this.A00 != null) {
            A00(this);
        }
        C003704d c003704d = new C003704d();
        c003704d.A04 = this.A06;
        c003704d.A05 = this.A07;
        String string = this.A01.getString("fb_uid", "");
        c003704d.A06 = TextUtils.isEmpty(string) ? "0" : string;
        c003704d.A03 = "567310203415052";
        c003704d.A02 = this.A04;
        this.A00 = c003704d;
    }
}
