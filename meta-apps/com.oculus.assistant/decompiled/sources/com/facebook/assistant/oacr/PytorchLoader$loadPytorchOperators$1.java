package com.facebook.assistant.oacr;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass027;
import X.C02940Rv;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import X.C0TI;
import com.facebook.assistant.oacr.utils.OacrPromise;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.assistant.oacr.PytorchLoader$loadPytorchOperators$1", f = "PytorchLoader.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class PytorchLoader$loadPytorchOperators$1 extends AnonymousClass027 implements C08Z {
    public int label;
    public final /* synthetic */ PytorchLoader this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PytorchLoader$loadPytorchOperators$1(PytorchLoader pytorchLoader, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = pytorchLoader;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new PytorchLoader$loadPytorchOperators$1(this.this$0, c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return new PytorchLoader$loadPytorchOperators$1(this.this$0, c0Gs).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        StringBuilder A0O;
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        Boolean bool = (Boolean) this.this$0.oacrTrim.A00(2);
        C02940Rv.A03(bool);
        if (bool.booleanValue()) {
            C0LX.A0H(PytorchLoaderKt.TAG, AnonymousClass002.A02("Loading pytorch, trim ", C0S9.A0c(this.this$0.oacrTrim, 0)));
            long currentTimeMillis = System.currentTimeMillis();
            boolean A06 = C0R7.A06("torch-code-gen", 16);
            A0O = AnonymousClass000.A0O("Pytorch is ready, was loaded: ");
            A0O.append(A06);
            A0O.append(", load time is ");
            A0O.append(System.currentTimeMillis() - currentTimeMillis);
            A0O.append("ms");
        } else {
            A0O = AnonymousClass000.A0O("skipping pytorch load, using pytorch ");
            C0S9.A10(this.this$0.oacrTrim, A0O, 2);
            A0O.append(", codegenEnabled ");
            A0O.append(true);
        }
        C0LX.A0H(PytorchLoaderKt.TAG, A0O.toString());
        this.this$0.loaded = true;
        C0LX.A0H(PytorchLoaderKt.TAG, "await call, calling on complete from the scope");
        OacrPromise oacrPromise = this.this$0.promise;
        if (oacrPromise != null) {
            oacrPromise.onComplete(null);
        }
        return C0EC.A00;
    }
}
