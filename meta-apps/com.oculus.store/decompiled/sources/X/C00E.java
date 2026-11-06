package X;

import android.os.Trace;
import java.io.IOException;

/* renamed from: X.00E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00E {
    public final /* synthetic */ C010204r A00;
    public final /* synthetic */ AnonymousClass004 A01;

    public C00E(C010204r c010204r, AnonymousClass004 anonymousClass004) {
        this.A00 = c010204r;
        this.A01 = anonymousClass004;
    }

    public final void A00(Exception exc) {
        AnonymousClass004 anonymousClass004 = this.A01;
        AnonymousClass004.A0k(anonymousClass004, "prepareMediaSource onError: %s", exc.getMessage());
        Trace.beginSection("HeroServicePlayer.buildRenderersFailed");
        try {
            anonymousClass004.AKc(exc instanceof C01T ? (C01T) exc : exc instanceof IOException ? C01T.A00((IOException) exc, 2000) : exc instanceof RuntimeException ? C01T.A01((RuntimeException) exc, 1000) : null, EnumC001900r.A0c);
        } finally {
            Trace.endSection();
        }
    }
}
