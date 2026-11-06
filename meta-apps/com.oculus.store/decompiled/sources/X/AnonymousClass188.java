package X;

import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import com.facebook.analytics2.logger.interfaces.DefaultFFDBProvider;
import com.facebook.analytics2.logger.interfaces.DefaultHandlerThreadFactory;
import com.facebook.catalyst.modules.analytics.ReactNativeAnalyticsUploader;
import java.io.ByteArrayOutputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;
import java.util.Iterator;
import java.util.concurrent.TimeUnit;

/* renamed from: X.188, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass188 implements C17d<ByteArrayOutputStream> {
    public static final long A0A = TimeUnit.SECONDS.toMillis(60);
    public ByteArrayOutputStream A00;
    public boolean A01;
    public C18C A02;
    public final DefaultFFDBProvider A03;
    public final C17C A04;
    public final C18S A05;
    public final C18U A06;
    public final Context A07;
    public final C237418w A08;
    public final DefaultHandlerThreadFactory A09;

    public AnonymousClass188(Context context, C237418w c237418w, C18S c18s, C17V c17v) {
        this.A07 = context;
        this.A05 = c18s;
        this.A08 = c237418w;
        try {
            C18A c18aA00 = C18A.A00(context);
            this.A06 = (C18U) C18A.A01(c18aA00, ReactNativeAnalyticsUploader.class.getName(), c18aA00.A05);
            DefaultFFDBProvider defaultFFDBProvider = null;
            Class cls = c18s.A00;
            if (cls != null) {
                C18A c18aA002 = C18A.A00(context);
                defaultFFDBProvider = (DefaultFFDBProvider) C18A.A02(c18aA002, cls.getName(), c18aA002.A02);
            }
            this.A03 = defaultFFDBProvider;
            this.A09 = C18A.A00(context).A04(DefaultHandlerThreadFactory.class.getName());
            this.A04 = new C17C(context, c17v, c18s.A02);
        } catch (IllegalAccessException e) {
            throw A01(e);
        } catch (InstantiationException e2) {
            throw A01(e2);
        } catch (NoSuchMethodException e3) {
            throw A01(e3);
        } catch (InvocationTargetException e4) {
            throw A01(e4);
        }
    }

    /* JADX WARN: Type inference failed for: r1v2, types: [X.18C] */
    private C18C A00() {
        C18C c18c = this.A02;
        if (c18c != null) {
            return c18c;
        }
        HandlerThread handlerThread = new HandlerThread("Analytics-NormalPri-InMemory-Scheduler", 10);
        handlerThread.start();
        final Looper looper = handlerThread.getLooper();
        ?? r1 = new Handler(looper) { // from class: X.18C
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                int i = message.what;
                if (i != 1) {
                    throw AbstractC10410d4.A00("Unknown what=", i);
                }
                ByteArrayOutputStream byteArrayOutputStream = (ByteArrayOutputStream) message.obj;
                AnonymousClass188 anonymousClass188 = this;
                C16870pY c16870pY = new C16870pY(anonymousClass188.A04, byteArrayOutputStream);
                C18U c18u = anonymousClass188.A06;
                Integer num = anonymousClass188.A05.A01;
                Iterator it = Collections.singletonList(c16870pY).iterator();
                C18E c18e = new C18E(anonymousClass188.A03, null, new C18Q(), c18u, num, it);
                while (c18e.A00.hasNext()) {
                    c18e.A00();
                }
            }
        };
        this.A02 = r1;
        return r1;
    }

    public static RuntimeException A01(Throwable th) {
        return new RuntimeException(AbstractC10410d4.A0G("Failed to create instance of ", ReactNativeAnalyticsUploader.class.getName()), th);
    }

    @Override // X.C17d
    public final void ACx() {
        if (this.A00 == null) {
            throw AnonymousClass000.A0Y("mByteArrayOutputStream is null");
        }
        C18C c18cA00 = A00();
        ByteArrayOutputStream byteArrayOutputStream = this.A00;
        c18cA00.removeMessages(1, byteArrayOutputStream);
        AnonymousClass001.A12(c18cA00, byteArrayOutputStream, 1);
    }

    @Override // X.C17d
    public final void ACy() {
        if (this.A00 == null) {
            throw AnonymousClass000.A0Y("mByteArrayOutputStream is null");
        }
        if (this.A01) {
            return;
        }
        this.A01 = true;
        C18C c18cA00 = A00();
        ByteArrayOutputStream byteArrayOutputStream = this.A00;
        c18cA00.sendMessageDelayed(c18cA00.obtainMessage(1, byteArrayOutputStream), A0A);
    }

    @Override // X.C17d
    public final void AD3(String str) {
        if (this.A00 != null) {
            C18C c18cA00 = A00();
            ByteArrayOutputStream byteArrayOutputStream = this.A00;
            c18cA00.removeMessages(1, byteArrayOutputStream);
            AnonymousClass001.A12(c18cA00, byteArrayOutputStream, 1);
        }
    }

    @Override // X.C17d
    public final /* bridge */ /* synthetic */ void ALs(ByteArrayOutputStream byteArrayOutputStream) {
        ByteArrayOutputStream byteArrayOutputStream2 = byteArrayOutputStream;
        if (this.A00 != byteArrayOutputStream2) {
            this.A00 = byteArrayOutputStream2;
            this.A01 = false;
        }
    }

    @Override // X.C17d
    public final void ANV() {
        if (this.A00 != null) {
            C18C c18cA00 = A00();
            ByteArrayOutputStream byteArrayOutputStream = this.A00;
            c18cA00.removeMessages(1, byteArrayOutputStream);
            AnonymousClass001.A12(c18cA00, byteArrayOutputStream, 1);
        }
    }
}
