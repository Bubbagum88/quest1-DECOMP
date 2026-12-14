package X;

import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import com.facebook.assistant.oacr.OacrConstants;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Iterator;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S0101000;

/* renamed from: X.0f9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractServiceC05850f9 extends Service {
    public C04330bD A00;
    public boolean A01;
    public final Messenger A05 = new Messenger(new Handler(this) { // from class: X.0fH
        public final WeakReference A00;

        /* JADX WARN: Removed duplicated region for block: B:138:0x0435  */
        /* JADX WARN: Removed duplicated region for block: B:163:? A[RETURN, SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:295:0x05ac  */
        /* JADX WARN: Removed duplicated region for block: B:298:0x05b3 A[Catch: all -> 0x0606, TryCatch #2 {, blocks: (B:271:0x052b, B:273:0x0535, B:280:0x0551, B:282:0x0567, B:286:0x0572, B:288:0x057a, B:290:0x0580, B:292:0x058e, B:293:0x059d, B:296:0x05ae, B:297:0x05b2, B:298:0x05b3, B:301:0x05c3, B:305:0x0595, B:306:0x05cf), top: B:270:0x052b, inners: #1 }] */
        /* JADX WARN: Removed duplicated region for block: B:63:0x0151  */
        @Override // android.os.Handler
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void handleMessage(android.os.Message r16) {
            /*
                Method dump skipped, instructions count: 1572
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: X.HandlerC05890fH.handleMessage(android.os.Message):void");
        }

        {
            super(Looper.getMainLooper());
            this.A00 = new WeakReference(this);
        }
    });
    public final HashMap A02 = AnonymousClass000.A0T();
    public final C0TI A04 = C06360gV.A01(C0lA.A00);
    public final HashMap A03 = AnonymousClass000.A0T();

    public C013009p A04(Message message) {
        C02940Rv.A07(message, 0);
        String string = message.getData().getString("session", OacrConstants.AUTO_SPEECH_DOMAIN);
        return (string == null || string.length() == 0) ? C0S9.A0o(false, OacrConstants.AUTO_SPEECH_DOMAIN) : C0S9.A0o(true, string);
    }

    public final void A05(Message message, String str) {
        C02940Rv.A07(str, 0);
        HashMap hashMap = this.A02;
        if (!hashMap.containsKey(str)) {
            C0LX.A0G("Assistant:IVC", AnonymousClass002.A02("Session not found: ", str));
            return;
        }
        Messenger messenger = (Messenger) hashMap.get(str);
        if (messenger != null) {
            try {
                messenger.send(message);
            } catch (DeadObjectException unused) {
                C0LX.A0F("Assistant:IVC", "IVCSDK was unBound");
            } catch (RemoteException e) {
                C0LX.A0M("Assistant:IVC", e.getMessage(), e);
            }
        }
    }

    public final void A06(String str, int i) {
        C02940Rv.A07(str, 0);
        Message obtain = Message.obtain();
        obtain.what = i;
        A05(obtain, str);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        C02940Rv.A07(intent, 0);
        Bundle extras = intent.getExtras();
        C06000fd c06000fd = (C06000fd) this.A03.get(extras != null ? extras.getString("session", OacrConstants.AUTO_SPEECH_DOMAIN) : null);
        if (c06000fd != null) {
            c06000fd.A00(this);
        }
        return this.A05.getBinder();
    }

    public static final Message A03(String str, String str2, String str3, int i) {
        Message obtain = Message.obtain();
        obtain.what = i;
        Bundle A0C = C0S9.A0C();
        A0C.putString("error", str);
        A0C.putString("errorMessage", str2);
        if (str3.length() > 0) {
            A0C.putString("session", str3);
        }
        obtain.setData(A0C);
        return obtain;
    }

    @Override // android.app.Service
    public void onDestroy() {
        Iterator A0V = AnonymousClass000.A0V(this.A03);
        while (A0V.hasNext()) {
            ((C06000fd) AnonymousClass000.A0W(A0V).getValue()).A01(this);
        }
        super.onDestroy();
    }

    @Override // android.app.Service
    public boolean onUnbind(Intent intent) {
        Bundle extras;
        C06000fd c06000fd = (C06000fd) this.A03.get((intent == null || (extras = intent.getExtras()) == null) ? null : extras.getString("session", OacrConstants.AUTO_SPEECH_DOMAIN));
        if (c06000fd != null) {
            c06000fd.A01(this);
        }
        return super.onUnbind(intent);
    }

    public static final Message A02(int i) {
        Message obtain = Message.obtain();
        obtain.what = i;
        obtain.setData(C0S9.A0C());
        return obtain;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        C0k4.A00(new KtSLambdaShape0S0101000(this, null, 6));
    }
}
