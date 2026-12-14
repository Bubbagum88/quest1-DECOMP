package com.facebook.tigon.javaservice;

import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;

@DoNotStrip
/* loaded from: classes2.dex */
public interface JavaBackedTigonService {
    @DoNotStrip
    void submitHttpRequest(AbstractRequestToken abstractRequestToken, TigonRequest tigonRequest, byte[] bArr) throws IOException;
}
