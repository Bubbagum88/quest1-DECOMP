package com.facebook.storage.attribution;

import kotlin.C1eK;
import kotlin.C2Dn;

/* JADX WARN: Method from annotation default annotation not found: forceOwnership */
/* loaded from: classes2.dex */
public @interface Path {
    C2Dn infra() default C2Dn.ANDROID_CONTEXT;

    C1eK location();

    String nameOrPattern();
}
