package com.facebook.papaya.mp.engine;

import X.C0R7;
import X.C0S9;
import X.C11110uJ;
import android.content.Context;
import com.facebook.papaya.client.engine.IEngineFactory;

/* loaded from: classes2.dex */
public final class MpEngineFactory extends IEngineFactory {
    public static final C11110uJ Companion = new Object() { // from class: X.0uJ
    };

    private final native void initHybrid(IMpEngineDependencyProvider iMpEngineDependencyProvider);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0uJ] */
    static {
        C0R7.A05("papaya-mp-engine");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MpEngineFactory(Context context, IMpEngineDependencyProvider iMpEngineDependencyProvider) {
        super(context);
        C0S9.A1B(context, iMpEngineDependencyProvider);
        initHybrid(iMpEngineDependencyProvider);
    }
}
