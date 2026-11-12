package X;

import com.oculus.os.DeviceAuth;
import com.oculus.react.accesstoken.AccessTokenModule;

/* renamed from: X.0rq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18010rq extends AbstractC29511bZ implements C1Hd<DeviceAuth> {
    public final /* synthetic */ AccessTokenModule this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C18010rq(AccessTokenModule accessTokenModule) {
        super(0);
        this.this$0 = accessTokenModule;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ DeviceAuth ABD() {
        return new DeviceAuth(this.this$0.A01);
    }
}
