package com.oculus.appsafety.packageintegrity;

import java.util.function.Function;
import oculus.internal.gson.HexString;

/* compiled from: lambda */
/* renamed from: com.oculus.appsafety.packageintegrity.-$$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw implements Function {
    public static final /* synthetic */ $$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw INSTANCE = new $$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw();

    private /* synthetic */ $$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return HexString.encode((byte[]) obj);
    }
}
