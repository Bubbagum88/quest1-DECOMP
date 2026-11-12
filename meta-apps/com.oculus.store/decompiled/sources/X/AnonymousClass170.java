package X;

import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import com.facebook.analytics2.logger.interfaces.DefaultHandlerThreadFactory;
import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.170, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass170 implements AnonymousClass180 {
    public C233617b A00;
    public final Context A01;
    public final AnonymousClass176 A02;
    public final AnonymousClass171 A03;
    public final C237418w A04;
    public final C237118t A05;
    public final C18W A06;
    public final C18W A07;
    public final C15F A08;
    public final C17V A09 = new C17V();

    /* JADX WARN: Type inference failed for: r0v4, types: [X.176] */
    public AnonymousClass170(Context context, C237418w c237418w, C237118t c237118t, AnonymousClass171 anonymousClass171, C18W c18w, C18W c18w2, C15F c15f) {
        this.A01 = context;
        this.A03 = anonymousClass171;
        this.A04 = c237418w;
        this.A08 = c15f;
        this.A05 = c237118t;
        this.A07 = c18w;
        this.A06 = c18w2;
        C18A.A00(context).A04(DefaultHandlerThreadFactory.class.getName());
        HandlerThread handlerThread = new HandlerThread("Analytics2-EventProcessorProxy", 0);
        handlerThread.start();
        final Looper looper = handlerThread.getLooper();
        AbstractC16150o7.A04(looper, "Event Proxy HandlerThread is not started.");
        this.A02 = new Handler(looper) { // from class: X.176
            public C233617b A00;
            public boolean A01 = false;

            @Override // android.os.Handler
            public final void handleMessage(Message message) throws Exception {
                C235517y c235517y;
                boolean z;
                int i = message.what;
                switch (i) {
                    case 1:
                        AbstractC16150o7.A04(message.obj, "Cannot process null event.");
                        c235517y = (C235517y) message.obj;
                        z = false;
                        break;
                    case 2:
                        AbstractC16150o7.A04(message.obj, "Cannot process null event.");
                        c235517y = (C235517y) message.obj;
                        z = true;
                        break;
                    case 3:
                        AbstractC16150o7.A04(message.obj, "Cannot start new session with null BatchSession.");
                        C233617b c233617b = (C233617b) message.obj;
                        this.A00 = c233617b;
                        AnonymousClass171 anonymousClass1712 = this.A03;
                        C12060fs.A0P(c233617b, 1);
                        anonymousClass1712.AN8(c233617b);
                        return;
                    case 4:
                        this.A03.AD2((C015506x) message.obj);
                        return;
                    case 5:
                        AnonymousClass171 anonymousClass1713 = this.A03;
                        AnonymousClass179 anonymousClass179 = anonymousClass1713.A01;
                        if (anonymousClass179 != null) {
                            AnonymousClass172 anonymousClass172 = anonymousClass179.A06;
                            anonymousClass172.sendMessage(anonymousClass172.obtainMessage(9));
                        }
                        AnonymousClass179 anonymousClass1792 = anonymousClass1713.A02;
                        if (anonymousClass1792 != null) {
                            AnonymousClass172 anonymousClass1722 = anonymousClass1792.A06;
                            anonymousClass1722.sendMessage(anonymousClass1722.obtainMessage(9));
                            return;
                        }
                        return;
                    case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                        AbstractC16150o7.A03(message.obj);
                        throw new NullPointerException("amendUuid");
                    default:
                        throw new IllegalArgumentException(AbstractC10410d4.A0C("Unsupported handler message: msg.what = ", i));
                }
                if (!this.A01) {
                    synchronized (this) {
                        this.A01 = true;
                    }
                }
                try {
                    if (z) {
                        AnonymousClass172 anonymousClass1723 = AnonymousClass171.A00(this.A03, c235517y.A00).A06;
                        anonymousClass1723.sendMessageAtFrontOfQueue(anonymousClass1723.obtainMessage(1, c235517y));
                    } else {
                        AnonymousClass172 anonymousClass1724 = AnonymousClass171.A00(this.A03, c235517y.A00).A06;
                        anonymousClass1724.sendMessage(anonymousClass1724.obtainMessage(1, 1, 0, c235517y));
                    }
                } catch (Exception e) {
                    C18D.A09("LocalDebug:EventProcessorProxy", "Unhandled exception in batchUploadEvent for event '%s'", e, c235517y.A02);
                    throw e;
                }
            }
        };
    }

    @Override // X.AnonymousClass180
    public final void AD2(C015506x c015506x) {
        synchronized (this) {
            AnonymousClass001.A12(this.A02, c015506x, 4);
        }
    }

    @Override // X.AnonymousClass180
    public final synchronized void AN8(C233617b c233617b) {
        this.A00 = c233617b;
        if (c233617b != null && c233617b.A00 == null) {
            AbstractC11310eY.A0C(c233617b.A02, "bg", false);
        }
        AnonymousClass176 anonymousClass176 = this.A02;
        anonymousClass176.sendMessage(anonymousClass176.obtainMessage(3, c233617b));
    }
}
