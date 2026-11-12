package com.facebook.storage.attribution;

import kotlin.C0nE;
import kotlin.EnumC04820nG;

/* JADX WARN: Method from annotation default annotation not found: forceOwnership */
/* loaded from: classes2.dex */
public @interface Path {
    EnumC04820nG infra() default EnumC04820nG.ANDROID_CONTEXT;

    C0nE location();

    String nameOrPattern();
}
