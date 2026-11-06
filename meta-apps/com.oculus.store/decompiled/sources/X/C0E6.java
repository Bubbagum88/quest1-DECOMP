package X;

import android.os.Handler;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0E6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E6 implements C0EN {
    public final CopyOnWriteArraySet<C0EN> A00;
    public final Handler A01;
    public final HeroPlayerSetting A02;

    public C0E6(Handler handler, C0EN c0en, HeroPlayerSetting heroPlayerSetting) {
        this.A01 = handler;
        CopyOnWriteArraySet<C0EN> copyOnWriteArraySet = new CopyOnWriteArraySet<>();
        this.A00 = copyOnWriteArraySet;
        copyOnWriteArraySet.add(c0en);
        this.A02 = heroPlayerSetting;
    }

    public static Iterator A00(C0E6 c0e6) {
        return c0e6.A00.iterator();
    }

    @Override // X.C0EN
    public final void ADM(final int i) {
        this.A01.post(new Runnable(this) { // from class: X.0Ee
            public static final String __redex_internal_original_name = "ListenerDispatcher$32";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A01);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).ADM(i);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void ADP(final C03440Eq c03440Eq) {
        this.A01.post(new Runnable() { // from class: X.0Et
            public static final String __redex_internal_original_name = "ListenerDispatcher$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C0E6 c0e6 = this.A00;
                C03440Eq c03440Eq2 = c03440Eq;
                Iterator<C0EN> it = c0e6.A00.iterator();
                while (it.hasNext()) {
                    it.next().ADP(c03440Eq2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void ADX(final String str, final long j) {
        Iterator itA00 = A00(this);
        while (itA00.hasNext()) {
            final C0EN c0enA0P = AnonymousClass001.A0P(itA00);
            this.A01.post(new Runnable() { // from class: X.0F0
                public static final String __redex_internal_original_name = "ListenerDispatcher$$ExternalSyntheticLambda2";

                @Override // java.lang.Runnable
                public final void run() {
                    c0enA0P.ADX(str, j);
                }
            });
        }
    }

    @Override // X.C0EN
    public final void ADi(final String str, final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0Ef
            public static final String __redex_internal_original_name = "ListenerDispatcher$28";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().ADi(str, z);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void ADj(final String str, final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0Eg
            public static final String __redex_internal_original_name = "ListenerDispatcher$27";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().ADj(str, z);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void ADr(final List<AnonymousClass067> list) {
        this.A01.post(new Runnable(this) { // from class: X.0EX
            public static final String __redex_internal_original_name = "ListenerDispatcher$18";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).ADr(list);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void ADt(final long j, final String str, final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0Eh
            public static final String __redex_internal_original_name = "ListenerDispatcher$26";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    it.next().ADt(j, str, z);
                }
            }
        });
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Eq;JLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Z)V */
    @Override // X.C0EN
    public final void AE0(final C03440Eq c03440Eq, final String str, final List list, final long j, final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0E7
            public static final String __redex_internal_original_name = "ListenerDispatcher$17";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    C03440Eq c03440Eq2 = c03440Eq;
                    long j2 = j;
                    String str2 = str;
                    List arrayList = list;
                    if (arrayList == null) {
                        arrayList = new ArrayList();
                    }
                    next.AE0(c03440Eq2, str2, arrayList, j2, z);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AE1(final C011805i c011805i) {
        this.A01.post(new Runnable(this) { // from class: X.0ES
            public static final String __redex_internal_original_name = "ListenerDispatcher$25";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AE1(c011805i);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AEF(final C002200u c002200u, final String str, final String str2, final String str3, final long j) {
        this.A01.post(new Runnable(this) { // from class: X.0EL
            public static final String __redex_internal_original_name = "ListenerDispatcher$41";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    long j2 = j;
                    next.AEF(c002200u, str, str2, str3, j2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AEc() {
        this.A01.post(new Runnable() { // from class: X.0Ep
            public static final String __redex_internal_original_name = "ListenerDispatcher$2";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AEc();
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AEe(final String str, final long j) {
        if (!this.A02.enableMoveOffListenerDispatcher) {
            this.A01.post(new Runnable(this) { // from class: X.0EI
                public static final String __redex_internal_original_name = "ListenerDispatcher$46";
                public final /* synthetic */ C0E6 A01;

                {
                    this.A01 = this;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    Iterator itA00 = C0E6.A00(this.A01);
                    while (itA00.hasNext()) {
                        AnonymousClass001.A0P(itA00).AEe(str, j);
                    }
                }
            });
            return;
        }
        Iterator itA00 = A00(this);
        while (itA00.hasNext()) {
            AnonymousClass001.A0P(itA00).AEe(str, j);
        }
    }

    @Override // X.C0EN
    public final void AEm(final C0CJ c0cj) {
        this.A01.post(new Runnable(this) { // from class: X.0EV
            public static final String __redex_internal_original_name = "ListenerDispatcher$22";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AEm(c0cj);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AEx(final boolean z) {
        this.A01.post(new Runnable() { // from class: X.0Eu
            public static final String __redex_internal_original_name = "ListenerDispatcher$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                C0E6 c0e6 = this.A00;
                boolean z2 = z;
                Iterator itA00 = C0E6.A00(c0e6);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AEx(z2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AF0(final String str, final long j, final long j2, final long j3, final long j4) {
        this.A01.post(new Runnable(this) { // from class: X.0Ek
            public static final String __redex_internal_original_name = "ListenerDispatcher$15";
            public final /* synthetic */ C0E6 A04;

            {
                this.A04 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A04.A00.iterator();
                while (it.hasNext()) {
                    it.next().AF0(str, j, j2, j3, j4);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AF3(final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0Ec
            public static final String __redex_internal_original_name = "ListenerDispatcher$35";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AF3(z);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AF4(final byte[] bArr, final String str, final long j, final long j2) {
        this.A01.post(new Runnable(this) { // from class: X.0EP
            public static final String __redex_internal_original_name = "ListenerDispatcher$36";
            public final /* synthetic */ C0E6 A02;

            {
                this.A02 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A02);
                while (itA00.hasNext()) {
                    ((C0EN) itA00.next()).AF4(bArr, str, j, j2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AF6(final C0FR c0fr) {
        this.A01.post(new Runnable(this) { // from class: X.0EJ
            public static final String __redex_internal_original_name = "ListenerDispatcher$45";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AF6(c0fr);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFO(final Object obj) {
        this.A01.post(new Runnable(this) { // from class: X.0Eb
            public static final String __redex_internal_original_name = "ListenerDispatcher$38";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AFO(obj);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFT(final byte[] bArr, final long j) {
        this.A01.post(new Runnable(this) { // from class: X.0EQ
            public static final String __redex_internal_original_name = "ListenerDispatcher$31";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A01);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AFT(bArr, j);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFU(final byte[] bArr) {
        this.A01.post(new Runnable(this) { // from class: X.0EK
            public static final String __redex_internal_original_name = "ListenerDispatcher$43";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AFU(bArr);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFg(final String str, final String str2) {
        this.A01.post(new Runnable(this) { // from class: X.0Ea
            public static final String __redex_internal_original_name = "ListenerDispatcher$42";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AFg(str, str2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFj() {
        this.A01.post(new Runnable() { // from class: X.0Em
            public static final String __redex_internal_original_name = "ListenerDispatcher$44";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AFj();
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFk(final C05450Mu c05450Mu, final C002200u c002200u, final C000900h c000900h, final AnonymousClass005 anonymousClass005, final String str) {
        this.A01.post(new Runnable(this) { // from class: X.0E8
            public static final String __redex_internal_original_name = "ListenerDispatcher$14";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    C0EN c0en = (C0EN) itA00.next();
                    AnonymousClass005 anonymousClass0052 = anonymousClass005;
                    c0en.AFk(c05450Mu, c002200u, c000900h, anonymousClass0052, str);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFm(final C02F c02f) {
        this.A01.post(new Runnable() { // from class: X.0Er
            public static final String __redex_internal_original_name = "ListenerDispatcher$$ExternalSyntheticLambda4";

            @Override // java.lang.Runnable
            public final void run() {
                C0E6 c0e6 = this.A00;
                C02F c02f2 = c02f;
                Iterator itA00 = C0E6.A00(c0e6);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AFm(c02f2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AFp(final AnonymousClass005 anonymousClass005, final float f, final long j) {
        this.A01.post(new Runnable(this) { // from class: X.0EE
            public static final String __redex_internal_original_name = "ListenerDispatcher$33";
            public final /* synthetic */ C0E6 A02;

            {
                this.A02 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A02);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AFp(anonymousClass005, f, j);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AGB(final AnonymousClass005 anonymousClass005, final String str) {
        this.A01.post(new Runnable(this) { // from class: X.0EH
            public static final String __redex_internal_original_name = "ListenerDispatcher$4";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AGB(anonymousClass005, str);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AGC() {
        this.A01.post(new Runnable() { // from class: X.0En
            public static final String __redex_internal_original_name = "ListenerDispatcher$3";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AGC();
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AGx(final long j, final long j2) {
        this.A01.post(new Runnable(this) { // from class: X.0Ei
            public static final String __redex_internal_original_name = "ListenerDispatcher$21";
            public final /* synthetic */ C0E6 A02;

            {
                this.A02 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A02.A00.iterator();
                while (it.hasNext()) {
                    it.next().AGx(j, j2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AGy(final long j, final String str) {
        this.A01.post(new Runnable(this) { // from class: X.0Ej
            public static final String __redex_internal_original_name = "ListenerDispatcher$20";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    it.next().AGy(j, str);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHG(final C000900h c000900h, final AnonymousClass005 anonymousClass005, final String str, final long j, final boolean z, final boolean z2) {
        this.A01.post(new Runnable(this) { // from class: X.0EC
            public static final String __redex_internal_original_name = "ListenerDispatcher$7";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    AnonymousClass005 anonymousClass0052 = anonymousClass005;
                    C000900h c000900h2 = c000900h;
                    boolean z3 = z;
                    boolean z4 = z2;
                    next.AHG(c000900h2, anonymousClass0052, str, j, z3, z4);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHN(final AnonymousClass005 anonymousClass005, final long j, final long j2, final boolean z, final boolean z2, final boolean z3) {
        this.A01.post(new Runnable(this) { // from class: X.0EG
            public static final String __redex_internal_original_name = "ListenerDispatcher$8";
            public final /* synthetic */ C0E6 A02;

            {
                this.A02 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A02.A00.iterator();
                while (it.hasNext()) {
                    it.next().AHN(anonymousClass005, j, j2, z, z2, z3);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHR(final C05450Mu c05450Mu) {
        this.A01.post(new Runnable() { // from class: X.0Es
            public static final String __redex_internal_original_name = "ListenerDispatcher$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C0E6 c0e6 = this.A00;
                C05450Mu c05450Mu2 = c05450Mu;
                Iterator<C0EN> it = c0e6.A00.iterator();
                while (it.hasNext()) {
                    it.next().AHR(c05450Mu2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHS(final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0Ed
            public static final String __redex_internal_original_name = "ListenerDispatcher$34";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AHS(z);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHc(final List<C01O> list) {
        this.A01.post(new Runnable(this) { // from class: X.0ER
            public static final String __redex_internal_original_name = "ListenerDispatcher$29";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AHc(list);
                }
            }
        });
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Eq;LX/0Eq;JLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;LX/00u;)V */
    @Override // X.C0EN
    public final void AHd(final C002200u c002200u, final C03440Eq c03440Eq, final C03440Eq c03440Eq2, final String str, final String str2, final List list, final long j) {
        this.A01.post(new Runnable(this) { // from class: X.0EA
            public static final String __redex_internal_original_name = "ListenerDispatcher$40";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    C03440Eq c03440Eq3 = c03440Eq;
                    C03440Eq c03440Eq4 = c03440Eq2;
                    long j2 = j;
                    String str3 = str;
                    List list2 = list;
                    next.AHd(c002200u, c03440Eq3, c03440Eq4, str3, str2, list2, j2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHy(final C000900h c000900h, final AnonymousClass005 anonymousClass005, final String str, final String str2, final String str3, final String str4, final long j, final boolean z) {
        this.A01.post(new Runnable(this) { // from class: X.0EF
            public static final String __redex_internal_original_name = "ListenerDispatcher$13";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    AnonymousClass005 anonymousClass0052 = anonymousClass005;
                    next.AHy(c000900h, anonymousClass0052, str, str2, str3, str4, j, z);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AHz(final C05450Mu c05450Mu, final C000900h c000900h, final AnonymousClass005 anonymousClass005, final Integer num, final String str, final String str2, final String str3, final boolean z, final boolean z2) {
        this.A01.post(new Runnable(this) { // from class: X.0E9
            public static final String __redex_internal_original_name = "ListenerDispatcher$9";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    AnonymousClass005 anonymousClass0052 = anonymousClass005;
                    String str4 = str;
                    String str5 = str2;
                    C000900h c000900h2 = c000900h;
                    next.AHz(c05450Mu, c000900h2, anonymousClass0052, num, str4, str5, str3, z, z2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AI3(final String str, final String str2) {
        this.A01.post(new Runnable(this) { // from class: X.0El
            public static final String __redex_internal_original_name = "ListenerDispatcher$12";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AI3(str, str2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AI6(final C002200u c002200u) {
        this.A01.post(new Runnable(this) { // from class: X.0ET
            public static final String __redex_internal_original_name = "ListenerDispatcher$24";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AI6(c002200u);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AI8(final C05450Mu c05450Mu, final C000900h c000900h, final AnonymousClass005 anonymousClass005, final Integer num, final String str, final String str2, final String str3, final String str4, final String str5, final long j, final long j2, final boolean z, final boolean z2) {
        this.A01.post(new Runnable(this) { // from class: X.0EB
            public static final String __redex_internal_original_name = "ListenerDispatcher$11";
            public final /* synthetic */ C0E6 A02;

            {
                this.A02 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A02.A00.iterator();
                while (it.hasNext()) {
                    C0EN next = it.next();
                    AnonymousClass005 anonymousClass0052 = anonymousClass005;
                    String str6 = str;
                    String str7 = str2;
                    C000900h c000900h2 = c000900h;
                    C05450Mu c05450Mu2 = c05450Mu;
                    long j3 = j;
                    Integer num2 = num;
                    long j4 = j2;
                    next.AI8(c05450Mu2, c000900h2, anonymousClass0052, num2, str6, str7, str3, str4, str5, j3, j4, z, z2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AI9(final AnonymousClass005 anonymousClass005) {
        this.A01.post(new Runnable(this) { // from class: X.0EW
            public static final String __redex_internal_original_name = "ListenerDispatcher$1";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AI9(anonymousClass005);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AIA() {
        this.A01.post(new Runnable() { // from class: X.0Eo
            public static final String __redex_internal_original_name = "ListenerDispatcher$30";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A00);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).AIA();
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AIC(final float f, final int i, final int i2) {
        this.A01.post(new Runnable(this) { // from class: X.0EY
            public static final String __redex_internal_original_name = "ListenerDispatcher$16";
            public final /* synthetic */ C0E6 A03;

            {
                this.A03 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A03.A00.iterator();
                while (it.hasNext()) {
                    it.next().AIC(f, i, i2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AID(final C000900h c000900h, final AnonymousClass005 anonymousClass005, final String str, final String str2, final String str3, final String str4, final String str5, final String str6, final String str7, final long j, final boolean z, final boolean z2) {
        Iterator<C0EN> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next();
        }
        this.A01.post(new Runnable(this) { // from class: X.0ED
            public static final String __redex_internal_original_name = "ListenerDispatcher$5";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it2 = this.A01.A00.iterator();
                while (it2.hasNext()) {
                    C0EN next = it2.next();
                    AnonymousClass005 anonymousClass0052 = anonymousClass005;
                    String str8 = str;
                    String str9 = str2;
                    C000900h c000900h2 = c000900h;
                    boolean z3 = z;
                    boolean z4 = z2;
                    next.AID(c000900h2, anonymousClass0052, str8, str9, str3, str4, str5, str6, str7, j, z3, z4);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AIF(final boolean z, final boolean z2) {
        this.A01.post(new Runnable(this) { // from class: X.0EZ
            public static final String __redex_internal_original_name = "ListenerDispatcher$6";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AIF(z, z2);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AIG(final float f) {
        this.A01.post(new Runnable(this) { // from class: X.0EM
            public static final String __redex_internal_original_name = "ListenerDispatcher$39";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A01.A00.iterator();
                while (it.hasNext()) {
                    it.next().AIG(f);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void AIJ(final C002200u c002200u) {
        this.A01.post(new Runnable(this) { // from class: X.0EU
            public static final String __redex_internal_original_name = "ListenerDispatcher$23";
            public final /* synthetic */ C0E6 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator<C0EN> it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next().AIJ(c002200u);
                }
            }
        });
    }

    @Override // X.C0EN
    public final void onImfEventEmsgReceived(final byte[] bArr, final String str, final long j) {
        this.A01.post(new Runnable(this) { // from class: X.0EO
            public static final String __redex_internal_original_name = "ListenerDispatcher$37";
            public final /* synthetic */ C0E6 A01;

            {
                this.A01 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator itA00 = C0E6.A00(this.A01);
                while (itA00.hasNext()) {
                    AnonymousClass001.A0P(itA00).onImfEventEmsgReceived(bArr, str, j);
                }
            }
        });
    }
}
