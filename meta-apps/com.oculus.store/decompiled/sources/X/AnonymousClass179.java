package X;

import android.content.Context;
import android.os.ConditionVariable;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.os.Trace;
import java.io.File;
import java.io.IOException;
import java.util.LinkedList;
import java.util.Queue;

/* renamed from: X.179, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass179 {
    public C17X A00;
    public C17X A01;
    public final C237418w A02;
    public final C236218g A03;
    public final C15N A04;
    public final C17A A05;
    public final AnonymousClass172 A06;

    /* JADX WARN: Type inference failed for: r0v0, types: [X.172] */
    public AnonymousClass179(HandlerThread handlerThread, C237418w c237418w, C236218g c236218g, C15N c15n, C17A c17a) {
        final Looper looper = handlerThread.getLooper();
        this.A06 = new Handler(looper) { // from class: X.172
            public C233617b A00;
            public Queue<Message> A01;
            public final Object A02 = new Object();
            public final Object A03 = new Object();

            private C17X A00() {
                AnonymousClass179 anonymousClass179 = this;
                C17X c17x = anonymousClass179.A00;
                if (c17x != null) {
                    return c17x;
                }
                C17A c17a2 = anonymousClass179.A05;
                Context context = c17a2.A01;
                C17M<Object> c17mA00 = C17M.A00(!C232016k.A00(context).A01());
                File file = new File(AbstractC12170g8.A00(context, C13Q.A00), c17a2.A0A);
                file.mkdirs();
                int i = c17a2.A04.A00;
                C233216x c233216x = c17a2.A05;
                C17V c17v = c17a2.A09;
                String strA00 = AbstractC231115v.A00();
                if (strA00 == null) {
                    strA00 = "unknown";
                }
                AnonymousClass174 anonymousClass174 = new AnonymousClass174(c17a2.A03, c233216x, c17mA00, c17v, new File(file, strA00), i);
                int i2 = c17a2.A00;
                AnonymousClass189 anonymousClass189 = new AnonymousClass189(c17a2.A06, file);
                C15F c15f = c17a2.A08;
                C18W c18w = c17a2.A07;
                C232816t c232816t = c18w.A01;
                C232816t c232816t2 = c18w.A00;
                C237418w c237418w2 = c17a2.A02;
                C17X c17x2 = new C17X(c237418w2, anonymousClass174, new AnonymousClass173(context, c237418w2, anonymousClass189, c232816t, c232816t2, c15f, i2));
                anonymousClass179.A00 = c17x2;
                return c17x2;
            }

            private void A01(Message message) throws Throwable {
                C17T c17t;
                C15N c15n2;
                int i = message.what;
                if (i != 1) {
                    if (i == 3) {
                        A02((C233617b) message.obj);
                        return;
                    }
                    try {
                        if (i == 4) {
                            String str = (String) message.obj;
                            AbstractC19840ve.A02("doUserLogout");
                            A00().A01.AD3(str);
                            C17X c17x = this.A01;
                            if (c17x != null) {
                                c17x.A01.AD3(str);
                            }
                        } else {
                            if (i == 7) {
                                ((ConditionVariable) message.obj).open();
                                return;
                            }
                            if (i == 8) {
                                return;
                            }
                            if (i != 9) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0C("Unknown what=", i));
                            }
                            AbstractC19840ve.A02("doUpload");
                            A00().A01.ANV();
                            C17X c17x2 = this.A01;
                            if (c17x2 != null) {
                                c17x2.A01.ANV();
                            }
                        }
                        Trace.endSection();
                    } catch (Throwable th) {
                        th = th;
                        Trace.endSection();
                        throw th;
                    }
                }
                int i2 = message.arg1;
                Object obj = message.obj;
                if (i2 == 2) {
                    AbstractC19840ve.A02("doWrites");
                    synchronized (this.A02) {
                        throw new NullPointerException("finished");
                    }
                }
                C235517y c235517y = (C235517y) obj;
                AbstractC19840ve.A02("doWrite");
                try {
                    AbstractC19840ve.A02("writeToDisk");
                    try {
                        try {
                            C17X c17xA00 = A00();
                            c17xA00.A00.A02(c235517y);
                            C17X.A00(c17xA00);
                            c17t = c235517y.A01;
                            Trace.endSection();
                            c15n2 = this.A04;
                        } catch (Throwable th2) {
                            Trace.endSection();
                            C15N c15n3 = this.A04;
                            if (c15n3 == null) {
                                throw th2;
                            }
                            c15n3.AEK(1);
                            throw th2;
                        }
                    } catch (C236418j | C236518k | IOException unused) {
                        c17t = c235517y.A01;
                        try {
                            AnonymousClass179 anonymousClass179 = this;
                            if (anonymousClass179.A01 == null) {
                                C17A c17a2 = anonymousClass179.A05;
                                int i3 = c17a2.A04.A00;
                                C233216x c233216x = c17a2.A05;
                                C17V c17v = c17a2.A09;
                                AnonymousClass177 anonymousClass177 = new AnonymousClass177(c17a2.A03, c233216x, c17v, i3);
                                Context context = c17a2.A01;
                                C18S c18s = c17a2.A06;
                                C237418w c237418w2 = c17a2.A02;
                                C17X c17x3 = new C17X(c237418w2, anonymousClass177, new AnonymousClass188(context, c237418w2, c18s, c17v));
                                anonymousClass179.A01 = c17x3;
                                c17x3.A00.A03(this.A00);
                            }
                            C17X c17x4 = anonymousClass179.A01;
                            c17x4.A00.A02(c235517y);
                            C17X.A00(c17x4);
                            Trace.endSection();
                            c15n2 = anonymousClass179.A04;
                            if (c15n2 != null) {
                            }
                        } catch (IOException e) {
                            throw new RuntimeException(e);
                        }
                    }
                    if (c15n2 != null) {
                        c15n2.AEK(1);
                        AbstractC19840ve.A02("eventListener");
                        try {
                            c15n2.AEH();
                            Trace.endSection();
                        } catch (Throwable th3) {
                            Trace.endSection();
                            throw th3;
                        }
                    }
                    c17t.A01();
                    Trace.endSection();
                } catch (Throwable th4) {
                    th = th4;
                    c235517y.A01.A01();
                    Trace.endSection();
                    throw th;
                }
            }

            private void A02(C233617b c233617b) {
                AbstractC19840ve.A02("doStartNewSession");
                try {
                    AbstractC16150o7.A04(c233617b, "A new batch session should never be null");
                    this.A00 = c233617b;
                    C17X c17xA00 = A00();
                    c17xA00.A00.A03(this.A00);
                    C17X c17x = this.A01;
                    if (c17x != null) {
                        c17x.A00.A03(this.A00);
                    }
                    LinkedList linkedList = new LinkedList();
                    synchronized (this.A03) {
                        Queue<Message> queue = this.A01;
                        if (queue != null) {
                            linkedList.addAll(queue);
                            this.A01.clear();
                            this.A01 = null;
                        }
                    }
                    while (!linkedList.isEmpty()) {
                        Message message = (Message) linkedList.poll();
                        if (message != null) {
                            A01(message);
                            message.recycle();
                        }
                    }
                } finally {
                    Trace.endSection();
                }
            }

            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                if (this.A00 != null || message.what == 3) {
                    AbstractC19840ve.A02("handleMessage");
                    try {
                        A01(message);
                        return;
                    } finally {
                        Trace.endSection();
                    }
                }
                synchronized (this.A03) {
                    Queue linkedList = this.A01;
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                        this.A01 = linkedList;
                    }
                    linkedList.add(Message.obtain(message));
                }
            }
        };
        this.A04 = c15n;
        this.A05 = c17a;
        this.A03 = c236218g;
        this.A02 = c237418w;
    }
}
