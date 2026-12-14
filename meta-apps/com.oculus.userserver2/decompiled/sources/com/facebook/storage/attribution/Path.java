package com.facebook.storage.attribution;

import kotlin.D2;
import kotlin.EnumC0058Cw;

/* JADX WARN: Method from annotation default annotation not found: forceOwnership */
/* loaded from: classes.dex */
public @interface Path {
    EnumC0058Cw infra() default EnumC0058Cw.ANDROID_CONTEXT;

    D2 location();

    String nameOrPattern();
}
