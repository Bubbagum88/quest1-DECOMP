package com.oculus.metacam.casting.interfaces;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface IDataChannelHandler {
    @DoNotStrip
    void onMessage(@NotNull byte[] bArr, long j);
}
