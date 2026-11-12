package X;

import android.content.Context;
import android.os.Bundle;
import java.io.File;

/* renamed from: X.173, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass173 implements C17d<File> {
    public long A00;
    public File A01;
    public File A02;
    public File A03;
    public String A04;
    public boolean A05;
    public boolean A06;
    public boolean A07 = false;
    public final int A08;
    public final Context A09;
    public final AnonymousClass189 A0A;
    public final C232816t A0B;
    public final C232816t A0C;
    public final C15F A0D;
    public final C237418w A0E;

    public AnonymousClass173(Context context, C237418w c237418w, AnonymousClass189 anonymousClass189, C232816t c232816t, C232816t c232816t2, C15F c15f, int i) {
        this.A09 = context;
        this.A08 = i;
        this.A0A = anonymousClass189;
        this.A0D = c15f;
        this.A0C = c232816t;
        this.A0B = c232816t2;
        A02(this);
        this.A0E = c237418w;
    }

    private final synchronized void A00() {
        Context context = this.A09;
        AnonymousClass184 anonymousClass184A00 = AnonymousClass184.A00(context);
        int i = this.A08;
        anonymousClass184A00.A01.cancel(i);
        A02(this);
        try {
            this.A04 = "com.facebook.analytics2.logger.UPLOAD_NOW";
            if (C232016k.A00(context).A01()) {
                try {
                    C15Z c15zA01 = C15Z.A01();
                    AnonymousClass189 anonymousClass189 = this.A0A;
                    c15zA01.A04(context, anonymousClass189, "com.facebook.analytics2.logger.UPLOAD_NOW", i, 300000L, false);
                    this.A07 = true;
                    AnonymousClass186.A01(new AnonymousClass185(context, null, null, anonymousClass189, new C229315b(0L, "com.facebook.analytics2.logger.UPLOAD_NOW", 0L), "com.facebook.analytics2.logger.UPLOAD_NOW", i), null, AnonymousClass186.A00(context), "com.facebook.analytics2.logger.UPLOAD_NOW");
                } catch (IllegalArgumentException e) {
                    throw AnonymousClass000.A0f(e);
                }
            } else {
                C15Z.A01().A03(context, null, this.A0A, new C229315b(0L, "com.facebook.analytics2.logger.UPLOAD_NOW", 0L), "com.facebook.analytics2.logger.UPLOAD_NOW", i);
            }
        } catch (Throwable th) {
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:49:0x0055 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void A01(long r12, long r14) {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass173.A01(long, long):void");
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.173) */
    public static synchronized void A02(AnonymousClass173 anonymousClass173) {
        synchronized (anonymousClass173) {
            anonymousClass173.A00 = Long.MAX_VALUE;
        }
    }

    @Override // X.C17d
    public final void ACx() {
        synchronized (this) {
            this.A02 = this.A01;
        }
        A01(0L, (this.A0D.A02 ? this.A0B : this.A0C).A00);
    }

    @Override // X.C17d
    public final void ACy() {
        synchronized (this) {
            this.A03 = this.A01;
        }
        C232816t c232816t = this.A0D.A02 ? this.A0B : this.A0C;
        A01(c232816t.A02, c232816t.A01);
    }

    @Override // X.C17d
    public final synchronized void AD3(String str) {
        try {
            this.A02 = null;
            this.A03 = null;
            Context context = this.A09;
            AnonymousClass184 anonymousClass184A00 = AnonymousClass184.A00(context);
            int i = this.A08;
            anonymousClass184A00.A01.cancel(i);
            A02(this);
            this.A04 = "com.facebook.analytics2.logger.USER_LOGOUT";
            if (C232016k.A00(context).A01()) {
                try {
                    AnonymousClass186 anonymousClass186A00 = AnonymousClass186.A00(context);
                    Bundle bundleA0J = AnonymousClass000.A0J();
                    bundleA0J.putString("user_id", str);
                    AnonymousClass186.A01(new AnonymousClass185(context, bundleA0J, null, this.A0A, null, "com.facebook.analytics2.logger.USER_LOGOUT", i), null, anonymousClass186A00, "com.facebook.analytics2.logger.USER_LOGOUT");
                } catch (IllegalArgumentException e) {
                    throw AnonymousClass000.A0f(e);
                }
            } else {
                C15Z c15zA01 = C15Z.A01();
                AnonymousClass189 anonymousClass189 = this.A0A;
                Bundle bundleA0J2 = AnonymousClass000.A0J();
                bundleA0J2.putString("user_id", str);
                c15zA01.A03(context, bundleA0J2, anonymousClass189, null, "com.facebook.analytics2.logger.USER_LOGOUT", i);
            }
        } catch (Throwable th) {
        }
    }

    @Override // X.C17d
    public final /* bridge */ /* synthetic */ void ALs(File file) {
        File file2 = file;
        synchronized (this) {
            this.A01 = file2;
        }
    }

    @Override // X.C17d
    public final synchronized void ANV() {
        A00();
    }
}
