package X;

import com.facebook.react.bridge.WritableNativeMap;
import com.meta.react.modules.cometrelaychunkedprefetcher.CometRelayChunkedPrefetcherModule;

/* renamed from: X.0kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14400kc {
    public final /* synthetic */ CometRelayChunkedPrefetcherModule A00;
    public final /* synthetic */ String A01;

    public C14400kc(CometRelayChunkedPrefetcherModule cometRelayChunkedPrefetcherModule, String str) {
        this.A00 = cometRelayChunkedPrefetcherModule;
        this.A01 = str;
    }

    public final void A00(Exception exc) {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("error", exc.toString());
        AbstractC16150o7.A01(this.A00).A0G(this.A01, writableNativeMapA0Q);
    }

    public final void A01(String str) {
        C12060fs.A0P(str, 0);
        AbstractC16150o7.A01(this.A00).A0G(this.A01, AnonymousClass001.A0O("data", str));
    }
}
