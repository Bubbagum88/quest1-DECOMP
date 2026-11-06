package X;

import android.graphics.Bitmap;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2Al, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44402Al {
    public int A00;
    public final int A01;
    public final InterfaceC44772Bw A02;
    public final C2DH A03;
    public final C44482At A04;
    public final AbstractC41021wS A05;
    public final ConcurrentHashMap<Integer, C2BH> A06;
    public final boolean A07;
    public final C45022Cv A08;
    public volatile int A09;
    public volatile int A0A;
    public volatile AbstractC40081ut<Bitmap> A0B;
    public volatile Map<Integer, Integer> A0C;
    public volatile Set<Integer> A0D;
    public volatile boolean A0E;

    public C44402Al(InterfaceC44772Bw interfaceC44772Bw, C45022Cv c45022Cv, C44482At c44482At, AbstractC41021wS abstractC41021wS, int i, boolean z) {
        this.A05 = abstractC41021wS;
        this.A04 = c44482At;
        this.A08 = c45022Cv;
        this.A02 = interfaceC44772Bw;
        int iA00 = (A00(interfaceC44772Bw) * i) / 1000;
        iA00 = iA00 < 1 ? 1 : iA00;
        this.A01 = iA00;
        this.A07 = z && this.A02.getFrameCount() == 1;
        this.A06 = AnonymousClass000.A10();
        this.A03 = new C2DH(this.A02.getFrameCount());
        this.A00 = -1;
        this.A0C = C13880jg.A00;
        this.A0D = C12870ha.A00;
        A04(A00(this.A02));
        this.A0A = (int) (iA00 * 0.5f);
    }

    public static final int A00(InterfaceC44772Bw interfaceC44772Bw) {
        long millis = TimeUnit.SECONDS.toMillis(1L) / (interfaceC44772Bw.A8A() / interfaceC44772Bw.getFrameCount());
        if (millis < 1) {
            millis = 1;
        }
        return (int) millis;
    }

    public static final C2C5 A01(C44402Al c44402Al, int i) {
        AbstractC40081ut<Bitmap> abstractC40081utA05;
        Integer num;
        int i2 = c44402Al.A03.A00;
        Iterator<Integer> it = new C11300eX(0, i2).iterator();
        while (true) {
            if (!it.hasNext()) {
                abstractC40081utA05 = null;
                num = C1VU.A0C;
                break;
            }
            int iA00 = (i - ((C05310Mf) it).A00()) % i2;
            if (iA00 < 0) {
                iA00 += i2;
            }
            C2BH c2bh = (C2BH) AnonymousClass001.A0a(c44402Al.A06, iA00);
            if (c2bh != null && !c2bh.A00) {
                AbstractC40081ut<Bitmap> abstractC40081ut = c2bh.A01;
                if (abstractC40081ut.A07()) {
                    abstractC40081utA05 = abstractC40081ut.A05();
                    C12060fs.A0L(abstractC40081utA05);
                    c44402Al.A00 = iA00;
                    num = C1VU.A01;
                    break;
                }
            }
        }
        return new C2C5(abstractC40081utA05, num);
    }

    public static final void A02(final C44402Al c44402Al, final int i, final int i2) {
        if (c44402Al.A0E) {
            return;
        }
        c44402Al.A0E = true;
        final int i3 = c44402Al.A09;
        ThreadFactory threadFactory = AbstractC14950lj.A01;
        AbstractC14950lj.A00.execute(new Runnable(c44402Al) { // from class: X.2Aj
            public static final String __redex_internal_original_name = "BufferFrameLoader$loadNextFrames$1";
            public final /* synthetic */ C44402Al A03;

            {
                this.A03 = c44402Al;
            }

            /* JADX WARN: Code restructure failed: missing block: B:54:0x012c, code lost:
            
                r12 = r8.A04();
             */
            /* JADX WARN: Code restructure failed: missing block: B:55:0x0130, code lost:
            
                if (r12 == null) goto L68;
             */
            /* JADX WARN: Code restructure failed: missing block: B:56:0x0132, code lost:
            
                if (r15 >= r11) goto L67;
             */
            /* JADX WARN: Code restructure failed: missing block: B:57:0x0134, code lost:
            
                r14 = X.AnonymousClass000.A0E(r12);
             */
            /* JADX WARN: Code restructure failed: missing block: B:58:0x013c, code lost:
            
                if (r7.A07() == false) goto L62;
             */
            /* JADX WARN: Code restructure failed: missing block: B:60:0x0146, code lost:
            
                if (r7.A06().equals(r14) != false) goto L62;
             */
            /* JADX WARN: Code restructure failed: missing block: B:61:0x0148, code lost:
            
                r13 = new android.graphics.Canvas(X.AnonymousClass000.A0E(r7));
                r13.drawColor(0, android.graphics.PorterDuff.Mode.CLEAR);
                r13.drawBitmap(r14, 0.0f, 0.0f, (android.graphics.Paint) null);
             */
            /* JADX WARN: Code restructure failed: missing block: B:62:0x015b, code lost:
            
                r13 = new X.C11300eX(r15 + 1, r11).iterator();
             */
            /* JADX WARN: Code restructure failed: missing block: B:64:0x016a, code lost:
            
                if (r13.hasNext() == false) goto L139;
             */
            /* JADX WARN: Code restructure failed: missing block: B:65:0x016c, code lost:
            
                r2.A04.A00(X.AnonymousClass000.A0E(r7), ((X.C05310Mf) r13).A00());
             */
            /* JADX WARN: Code restructure failed: missing block: B:66:0x017d, code lost:
            
                r12.close();
             */
            /* JADX WARN: Code restructure failed: missing block: B:67:0x0181, code lost:
            
                r12.close();
             */
            /* JADX WARN: Code restructure failed: missing block: B:79:0x01ce, code lost:
            
                r1 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:80:0x01cf, code lost:
            
                throw r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:81:0x01d0, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:82:0x01d1, code lost:
            
                X.AbstractC15820nT.A00(r12, r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:83:0x01d4, code lost:
            
                throw r0;
             */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 539
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC44382Aj.run():void");
            }
        });
    }

    public final void A03() {
        this.A09++;
        this.A0E = false;
        AbstractC40081ut<Bitmap> abstractC40081ut = this.A0B;
        if (abstractC40081ut != null) {
            abstractC40081ut.close();
        }
        this.A0B = null;
        ConcurrentHashMap<Integer, C2BH> concurrentHashMap = this.A06;
        Collection<C2BH> collectionValues = concurrentHashMap.values();
        C12060fs.A0L(collectionValues);
        Iterator<C2BH> it = collectionValues.iterator();
        while (it.hasNext()) {
            it.next().A01.close();
        }
        concurrentHashMap.clear();
        this.A00 = -1;
    }

    public final void A04(int i) {
        InterfaceC44772Bw interfaceC44772Bw = this.A02;
        int iA8A = interfaceC44772Bw.A8A();
        int loopCount = interfaceC44772Bw.getLoopCount();
        if (loopCount < 1) {
            loopCount = 1;
        }
        int i2 = iA8A * loopCount;
        C45022Cv c45022Cv = this.A08;
        int frameCount = interfaceC44772Bw.getFrameCount();
        int iA00 = A00(interfaceC44772Bw);
        if (i > iA00) {
            i = iA00;
        }
        if (i < 1) {
            i = 1;
        }
        int i3 = c45022Cv.A00;
        if (i > i3) {
            i = i3;
        }
        float fCeil = i * (i2 / 1000.0f);
        if (fCeil < 0.0f) {
            fCeil = 0.0f;
        }
        float f = fCeil % 1.0f;
        if (c45022Cv.A01 && f > 0.5f) {
            fCeil = (float) Math.ceil(fCeil);
        }
        float f2 = frameCount;
        if (fCeil > f2) {
            fCeil = f2;
        }
        float f3 = f2 / fCeil;
        int i4 = 0;
        C11300eX c11300eXA02 = AbstractC11350ec.A02(0, frameCount);
        LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC03250Dx.A00(c11300eXA02));
        Iterator<Integer> it = c11300eXA02.iterator();
        while (it.hasNext()) {
            Integer next = it.next();
            int iA0B = AnonymousClass001.A0B(next);
            if (((int) (iA0B % f3)) == 0) {
                i4 = iA0B;
            }
            AnonymousClass001.A1D(next, linkedHashMap, i4);
        }
        this.A0C = linkedHashMap;
        this.A0D = AbstractC11420ej.A0L(this.A0C.values());
    }
}
