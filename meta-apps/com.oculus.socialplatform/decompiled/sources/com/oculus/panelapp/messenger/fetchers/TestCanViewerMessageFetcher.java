package com.oculus.panelapp.messenger.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TestCanViewerMessageFetcher implements ICanViewerMessageFetcher {
    @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher
    public void destroy() {
    }

    @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher
    public void query(String str, ICanViewerMessageFetcher.CanViewerMessageSuccessCallback canViewerMessageSuccessCallback, ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback) {
        canViewerMessageSuccessCallback.onSuccess(C1Gc.A0i());
    }
}
