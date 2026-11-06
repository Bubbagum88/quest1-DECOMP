package X;

import android.content.Context;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.28g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC438728g {
    public static final NullPointerException A04 = AnonymousClass000.A0a("No image request was specified!");
    public static final AtomicLong A05 = new AtomicLong();
    public final Context A03;
    public Object A01 = null;
    public REQUEST A02 = null;
    public C2D8 A00 = null;

    public AbstractC438728g(Context context) {
        this.A03 = context;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v7, types: [X.2Bc] */
    public final AnonymousClass298 A00() {
        AnonymousClass298 anonymousClass298;
        InterfaceC39391ta c30301cx;
        C2DL.A00();
        final C439028k c439028k = (C439028k) this;
        C2DL.A00();
        try {
            C2D8 c2d8 = ((AbstractC438728g) c439028k).A00;
            final String strValueOf = String.valueOf(A05.getAndIncrement());
            if (c2d8 instanceof AnonymousClass298) {
                anonymousClass298 = (AnonymousClass298) c2d8;
            } else {
                C28l c28l = c439028k.A01;
                anonymousClass298 = new AnonymousClass298(c28l.A00, c28l.A02, c28l.A03, c28l.A04, c28l.A05, c28l.A06);
                InterfaceC39391ta<Boolean> interfaceC39391ta = c28l.A01;
                if (interfaceC39391ta != null) {
                    anonymousClass298.A05 = interfaceC39391ta.get().booleanValue();
                }
            }
            final REQUEST request = ((AbstractC438728g) c439028k).A02;
            if (request != 0) {
                final Object obj = ((AbstractC438728g) c439028k).A01;
                final AnonymousClass298 anonymousClass2982 = anonymousClass298;
                c30301cx = new InterfaceC39391ta(c439028k) { // from class: X.28X
                    public final /* synthetic */ AbstractC438728g A00;

                    {
                        this.A00 = c439028k;
                    }

                    @Override // X.InterfaceC39391ta
                    public final /* bridge */ /* synthetic */ Object get() {
                        AnonymousClass285 anonymousClass285;
                        AbstractC438728g abstractC438728g = this.A00;
                        C2D8 c2d82 = anonymousClass2982;
                        Object obj2 = request;
                        Object obj3 = obj;
                        C437627t c437627t = (C437627t) obj2;
                        C437527r c437527r = ((C439028k) abstractC438728g).A02;
                        EnumC40811w7 enumC40811w7 = EnumC40811w7.FULL_FETCH;
                        if (c2d82 instanceof AnonymousClass298) {
                            AnonymousClass298 anonymousClass2983 = (AnonymousClass298) c2d82;
                            synchronized (anonymousClass2983) {
                                Set<InterfaceC44562Bb> set = anonymousClass2983.A04;
                                anonymousClass285 = set != null ? new AnonymousClass285(set) : null;
                            }
                        } else {
                            anonymousClass285 = null;
                        }
                        return c437527r.A02(anonymousClass285, enumC40811w7, c437627t, obj3);
                    }

                    public final String toString() {
                        C28F c28f = new C28F(AnonymousClass000.A0g(this));
                        C28F.A00(c28f, request.toString(), "request");
                        return c28f.toString();
                    }
                };
            } else {
                c30301cx = new C30301cx(A04, 2);
            }
            C437627t c437627t = (C437627t) request;
            C40801w6 c40801w6 = c439028k.A02.A03;
            C10300co c10300coA03 = c437627t != null ? c437627t.A0E != null ? c40801w6.A03(c437627t) : c40801w6.A02(c437627t) : null;
            Object obj2 = ((AbstractC438728g) c439028k).A01;
            C2DL.A00();
            AnonymousClass297.A05(anonymousClass298, obj2, strValueOf);
            anonymousClass298.A0B = false;
            anonymousClass298.A01 = c30301cx;
            AnonymousClass298.A01(anonymousClass298, null);
            anonymousClass298.A00 = c10300coA03;
            AnonymousClass298.A01(anonymousClass298, null);
            C2DL.A00();
            InterfaceC44912Ck interfaceC44912Ck = c439028k.A00;
            synchronized (anonymousClass298) {
                C438828h c438828h = anonymousClass298.A02;
                if (c438828h != null) {
                    List<InterfaceC44912Ck> list = c438828h.A03;
                    if (list != null) {
                        list.clear();
                    }
                    c438828h.A04 = false;
                    C45612Ha c45612Ha = c438828h.A01;
                    if (c45612Ha != null) {
                        C440629b<INFO> c440629b = ((AnonymousClass297) c438828h.A06).A05;
                        synchronized (c440629b) {
                            try {
                                c440629b.A00.remove(c45612Ha);
                            } finally {
                            }
                        }
                    }
                    AnonymousClass285 anonymousClass285 = c438828h.A02;
                    if (anonymousClass285 != null) {
                        AnonymousClass298 anonymousClass2983 = c438828h.A06;
                        synchronized (anonymousClass2983) {
                            try {
                                Set<InterfaceC44562Bb> set = anonymousClass2983.A04;
                                if (set != null) {
                                    set.remove(anonymousClass285);
                                }
                            } finally {
                            }
                        }
                    }
                    c438828h.A07.A01();
                }
                if (interfaceC44912Ck != null) {
                    C438828h c438828h2 = anonymousClass298.A02;
                    if (c438828h2 == null) {
                        c438828h2 = new C438828h(AwakeTimeSinceBootClock.INSTANCE, anonymousClass298);
                        anonymousClass298.A02 = c438828h2;
                    }
                    List copyOnWriteArrayList = c438828h2.A03;
                    if (copyOnWriteArrayList == null) {
                        copyOnWriteArrayList = new CopyOnWriteArrayList();
                        c438828h2.A03 = copyOnWriteArrayList;
                    }
                    copyOnWriteArrayList.add(interfaceC44912Ck);
                    C438828h c438828h3 = anonymousClass298.A02;
                    c438828h3.A04 = true;
                    if (c438828h3.A01 == null) {
                        c438828h3.A01 = new C45612Ha(c438828h3.A05, c438828h3, c438828h3.A07);
                    }
                    C44572Bc c44572Bc = c438828h3.A00;
                    C44572Bc c44572Bc2 = c44572Bc;
                    if (c44572Bc == null) {
                        final C1ZD c1zd = c438828h3.A05;
                        final C2HG c2hg = c438828h3.A07;
                        ?? r2 = new AbstractC44682Bn(c1zd, c2hg) { // from class: X.2Bc
                            public final C1ZD A00;
                            public final C2HG A01;

                            {
                                this.A00 = c1zd;
                                this.A01 = c2hg;
                            }

                            @Override // X.InterfaceC44562Bb
                            public final void AGe(String str) {
                                C2HG c2hg2 = this.A01;
                                this.A00.now();
                                c2hg2.A0H = str;
                            }

                            @Override // X.InterfaceC44562Bb
                            public final void AGg(C437627t c437627t2, String str, Throwable th, boolean z) {
                                C2HG c2hg2 = this.A01;
                                this.A00.now();
                                c2hg2.A0A = c437627t2;
                                c2hg2.A0H = str;
                            }

                            @Override // X.InterfaceC44562Bb
                            public final void AGj(C437627t c437627t2, Object obj3, String str, boolean z) {
                                C2HG c2hg2 = this.A01;
                                this.A00.now();
                                c2hg2.A0A = c437627t2;
                                c2hg2.A08 = obj3;
                                c2hg2.A0H = str;
                            }

                            @Override // X.InterfaceC44562Bb
                            public final void AGl(C437627t c437627t2, String str, boolean z) {
                                C2HG c2hg2 = this.A01;
                                this.A00.now();
                                c2hg2.A0A = c437627t2;
                                c2hg2.A0H = str;
                            }
                        };
                        c438828h3.A00 = r2;
                        c44572Bc2 = r2;
                    }
                    if (c438828h3.A02 == null) {
                        c438828h3.A02 = new AnonymousClass285(c44572Bc2);
                    }
                    C45612Ha c45612Ha2 = c438828h3.A01;
                    if (c45612Ha2 != null) {
                        C440629b<INFO> c440629b2 = ((AnonymousClass297) c438828h3.A06).A05;
                        synchronized (c440629b2) {
                            try {
                                c440629b2.A00.add(c45612Ha2);
                            } finally {
                            }
                        }
                    }
                    AnonymousClass285 anonymousClass2852 = c438828h3.A02;
                    if (anonymousClass2852 != null) {
                        AnonymousClass298 anonymousClass2984 = c438828h3.A06;
                        synchronized (anonymousClass2984) {
                            try {
                                Set hashSet = anonymousClass2984.A04;
                                if (hashSet == null) {
                                    hashSet = new HashSet();
                                    anonymousClass2984.A04 = hashSet;
                                }
                                hashSet.add(anonymousClass2852);
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                    }
                }
                anonymousClass298.A03 = (C437627t) ((AbstractC438728g) c439028k).A02;
            }
            C2DL.A00();
            return anonymousClass298;
        } finally {
            C2DL.A00();
        }
    }
}
