package com.facebook.storage.attribution;

import kotlin.EnumC00547c;
import kotlin.EnumC00737z;

/* JADX WARN: Method from annotation default annotation not found: forceOwnership */
/* loaded from: classes.dex */
public @interface Path {
    EnumC00547c infra() default EnumC00547c.ANDROID_CONTEXT;

    EnumC00737z location();

    String nameOrPattern();
}
