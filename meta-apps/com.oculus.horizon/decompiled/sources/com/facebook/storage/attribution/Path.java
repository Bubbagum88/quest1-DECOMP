package com.facebook.storage.attribution;

import kotlin.C2Dm;
import kotlin.C2Eq;

/* JADX WARN: Method from annotation default annotation not found: forceOwnership */
/* loaded from: classes2.dex */
public @interface Path {
    C2Eq infra() default C2Eq.ANDROID_CONTEXT;

    C2Dm location();

    String nameOrPattern();
}
