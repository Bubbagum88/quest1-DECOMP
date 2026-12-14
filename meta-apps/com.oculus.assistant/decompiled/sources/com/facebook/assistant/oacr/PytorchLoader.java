package com.facebook.assistant.oacr;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C06360gV;
import X.C06470gh;
import X.C07990lO;
import X.C0LX;
import X.C0TI;
import com.facebook.assistant.oacr.config.OacrTrimSpec;
import com.facebook.assistant.oacr.utils.OacrPromise;

/* loaded from: classes2.dex */
public final class PytorchLoader {
    public volatile boolean loaded;
    public final OacrTrimSpec oacrTrim;
    public volatile OacrPromise promise;
    public final C0TI scope;
    public volatile boolean started;

    public PytorchLoader(OacrTrimSpec oacrTrimSpec) {
        C02940Rv.A07(oacrTrimSpec, 1);
        this.oacrTrim = oacrTrimSpec;
        this.scope = C06360gV.A01(C07990lO.A01);
    }

    public final void await(OacrPromise oacrPromise) {
        C02940Rv.A07(oacrPromise, 0);
        C0LX.A0F(PytorchLoaderKt.TAG, AnonymousClass002.A0B("await call, loaded is ", this.loaded));
        if (!this.started) {
            loadPytorchOperators();
        }
        this.promise = oacrPromise;
        if (this.loaded) {
            C0LX.A0F(PytorchLoaderKt.TAG, "await call, calling on complete");
            oacrPromise.onComplete(null);
        }
    }

    public final void loadPytorchOperators() {
        this.started = true;
        C06470gh.A00(null, new PytorchLoader$loadPytorchOperators$1(this, null), this.scope, 3);
    }

    public final OacrTrimSpec getOacrTrim() {
        return this.oacrTrim;
    }
}
