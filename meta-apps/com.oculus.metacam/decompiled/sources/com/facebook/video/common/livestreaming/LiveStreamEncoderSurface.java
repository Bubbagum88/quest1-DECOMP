package com.facebook.video.common.livestreaming;

import android.view.Surface;
import com.oculus.metacam.livestreaming.LivestreamSessionManager$startLivestream$1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public interface LiveStreamEncoderSurface {

    @NotNull
    public static final Companion Companion = Companion.$$INSTANCE;

    @Metadata
    public static final class Companion {
        public static final /* synthetic */ Companion $$INSTANCE = new Companion();
    }

    @Nullable
    Surface getSurface();

    void setListener(@Nullable LivestreamSessionManager$startLivestream$1 livestreamSessionManager$startLivestream$1);
}
