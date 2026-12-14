package com.bumptech.glide;

import android.content.Context;
import androidx.annotation.NonNull;
import com.oculus.common.socialtablet.config.GlideRequests;
import com.oculus.common.socialtablet.config.SocialTabletGlideModule;
import kotlin.C01680Hp;
import kotlin.InterfaceC02200Kd;

/* loaded from: classes.dex */
public final class GeneratedAppGlideModuleImpl extends GeneratedAppGlideModule {
    public final SocialTabletGlideModule A00 = new SocialTabletGlideModule();

    @Override // com.bumptech.glide.GeneratedAppGlideModule
    @NonNull
    public final /* bridge */ /* synthetic */ InterfaceC02200Kd A00() {
        return new InterfaceC02200Kd() { // from class: X.0ur
            @Override // kotlin.InterfaceC02200Kd
            @NonNull
            public final ComponentCallbacks2C06230ui A1V(@NonNull Context context, @NonNull ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, @NonNull InterfaceC02170Ka interfaceC02170Ka, @NonNull InterfaceC02220Kf interfaceC02220Kf) {
                return new GlideRequests(componentCallbacks2C01670Ho, interfaceC02170Ka, interfaceC02220Kf, context);
            }
        };
    }

    @Override // kotlin.AbstractC02410Lc
    public final void applyOptions(@NonNull Context context, @NonNull C01680Hp c01680Hp) {
        this.A00.applyOptions(context, c01680Hp);
    }

    @Override // kotlin.AbstractC02410Lc
    public final boolean isManifestParsingEnabled() {
        return this.A00.isManifestParsingEnabled();
    }

    public GeneratedAppGlideModuleImpl(Context context) {
    }
}
