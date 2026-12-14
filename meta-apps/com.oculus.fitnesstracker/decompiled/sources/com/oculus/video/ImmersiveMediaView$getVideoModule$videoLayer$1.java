package com.oculus.video;

import X.AbstractC12440xL;
import X.C0U5;
import X.InterfaceC01580Fh;
import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* loaded from: classes2.dex */
public final class ImmersiveMediaView$getVideoModule$videoLayer$1 extends AbstractC12440xL implements InterfaceC01580Fh {
    public static final ImmersiveMediaView$getVideoModule$videoLayer$1 INSTANCE = new ImmersiveMediaView$getVideoModule$videoLayer$1();

    public ImmersiveMediaView$getVideoModule$videoLayer$1() {
        super(1);
    }

    @Override // X.InterfaceC01580Fh
    public final View invoke(Context context) {
        C0U5.A04(context, 0);
        View inflate = LayoutInflater.from(context).inflate(com.oculus.fitnesstracker.R.layout.video_surface, (ViewGroup) null);
        C0U5.A01(inflate);
        return inflate;
    }
}
