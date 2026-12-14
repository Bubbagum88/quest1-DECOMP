package kotlin.jvm.internal;

import X.C02940Rv;
import X.C04G;
import X.C08Z;
import X.C0EC;
import com.facebook.assistant.oacr.AuthProvider;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.assistant.sdk.io.impl.NativeTouchHandler;

/* loaded from: classes2.dex */
public class KtLambdaShape2S0100000 extends C04G implements C08Z {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape2S0100000(Object obj, int i) {
        super(2);
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        if (this.A01 != 0) {
            Long l = (Long) obj;
            ((NativeTouchHandler) this.A00).handle(l != null ? l.longValue() : -1L, ((Number) obj2).intValue());
        } else {
            String str = (String) obj;
            String str2 = (String) obj2;
            C02940Rv.A08(str, str2);
            ((OacrPromise) this.A00).onComplete(new AuthProvider.AuthToken(str, str2));
        }
        return C0EC.A00;
    }
}
