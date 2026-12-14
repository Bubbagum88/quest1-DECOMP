package com.oculus.presence.modules.homeprovider;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponse;
import com.oculus.graphql.oculus.presence.home.HomeFragmentImpl;
import java.util.function.Function;

/* renamed from: com.oculus.presence.modules.homeprovider.-$$Lambda$_kXsz2BVbTQRsK8XiNDl97PD33U, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$_kXsz2BVbTQRsK8XiNDl97PD33U implements Function {
    public static final /* synthetic */ $$Lambda$_kXsz2BVbTQRsK8XiNDl97PD33U INSTANCE = new $$Lambda$_kXsz2BVbTQRsK8XiNDl97PD33U();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return new HomeFragmentImpl(((C1Lu) ((AnchoredHomeQueryResponse.Me.CurrentParty.AnchoredHomeInstance) obj)).mRawModel);
    }
}
