package X;

import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import com.facebook.assistant.sdk.app.smartcomms.logging.ServiceStartEvent;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.jvm.internal.KtLambdaShape1S0100000;

/* renamed from: X.0f1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class HandlerC05810f1 extends Handler {
    public Messenger A00;
    public Messenger A01;
    public InterfaceC09960qI A02;
    public boolean A03;
    public final Executor A04;
    public final AtomicBoolean A05;
    public final C09L A06;

    public HandlerC05810f1(Intent intent, Executor executor) {
        super(Looper.getMainLooper());
        this.A04 = executor;
        this.A01 = new Messenger(this);
        this.A06 = C09M.A00(new KtLambdaShape1S0100000(this, 3));
        this.A05 = new AtomicBoolean(false);
        this.A00 = (Messenger) intent.getParcelableExtra("client_messenger");
        C0m1 A00 = C06090fs.A00();
        C02940Rv.A07(A00, 0);
        ServiceStartEvent serviceStartEvent = new ServiceStartEvent(A00);
        try {
            serviceStartEvent.initialized(1, String.valueOf(intent.getData()));
            serviceStartEvent.close();
        } finally {
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // android.os.Handler
    public final void handleMessage(Message message) {
        final AbstractC06770hn abstractC06770hn;
        C02940Rv.A07(message, 0);
        if (this.A03) {
            C0LX.A0F("SmartCommsHandler", "handleMessage: Handler is already destroyed, please recreate the handler");
            return;
        }
        final Bundle data = message.getData();
        final String string = data.getString("name");
        C0S9.A1H("handleMessage ", string, "SmartCommsHandler");
        if (string != null) {
            switch (string.hashCode()) {
                case -491661642:
                    if (string.equals("req:compose")) {
                        abstractC06770hn = new C07320jh();
                        break;
                    }
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
                case -347654612:
                    if (string.equals("req:replies")) {
                        abstractC06770hn = new C07310jg();
                        break;
                    }
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
                case -43378585:
                    if (string.equals("clean_up_pill")) {
                        abstractC06770hn = new AbstractC06770hn() { // from class: X.0ji
                        };
                        break;
                    }
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
                case 200896764:
                    if (string.equals("heartbeat")) {
                        abstractC06770hn = new C07300jf();
                        break;
                    }
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
                case 642084264:
                    if (string.equals("bind:client")) {
                        abstractC06770hn = new AbstractC06770hn() { // from class: X.0jk
                        };
                        break;
                    }
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
                case 1734555479:
                    if (string.equals("req:can_start")) {
                        abstractC06770hn = new C07340jj();
                        break;
                    }
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
                default:
                    abstractC06770hn = new AbstractC06770hn() { // from class: X.0je
                    };
                    break;
            }
        } else {
            abstractC06770hn = null;
        }
        if (abstractC06770hn instanceof C07350jk) {
            C0LX.A0F("SmartCommsHandler", "mbind client messenger");
            return;
        }
        if (abstractC06770hn instanceof C07310jg) {
            this.A04.execute(new Runnable() { // from class: X.0f0
                public static final String __redex_internal_original_name = "SmartCommsHandler$handleMessage$1";

                /* JADX WARN: Removed duplicated region for block: B:60:0x0148  */
                @Override // java.lang.Runnable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void run() {
                    /*
                        Method dump skipped, instructions count: 394
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.RunnableC05800f0.run():void");
                }
            });
            return;
        }
        if (abstractC06770hn instanceof C07320jh) {
            this.A04.execute(new Runnable() { // from class: X.0ez
                public static final String __redex_internal_original_name = "SmartCommsHandler$handleMessage$2";

                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Removed duplicated region for block: B:55:0x00ff  */
                @Override // java.lang.Runnable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void run() {
                    /*
                        Method dump skipped, instructions count: 286
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.RunnableC05790ez.run():void");
                }
            });
            return;
        }
        if (abstractC06770hn instanceof C07290je) {
            throw new C09k(AnonymousClass002.A02("An operation is not implemented: ", "SmartCommsHandler: handle unknown"));
        }
        if ((abstractC06770hn instanceof C07340jj) || (abstractC06770hn instanceof C07300jf)) {
            return;
        }
        if (abstractC06770hn instanceof C07330ji) {
            post(new C0UV(this));
        } else {
            if (abstractC06770hn != null) {
                throw new C09Y();
            }
            throw new C09k(AnonymousClass002.A02("An operation is not implemented: ", "SmartCommsHandler: handle null"));
        }
    }
}
