package com.oculus.metacam.casting;

import androidx.annotation.MainThread;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface CastStateChangeListener {
    @DoNotStrip
    @MainThread
    void onChange(boolean z);
}
