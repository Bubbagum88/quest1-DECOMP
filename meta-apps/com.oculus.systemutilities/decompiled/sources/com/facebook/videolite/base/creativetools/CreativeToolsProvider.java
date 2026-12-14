package com.facebook.videolite.base.creativetools;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.reconstructor.MediaCompositionMutation;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CreativeToolsProvider {
    @Nullable
    AspectRatioTool getAspectRatio();

    @Nullable
    Map<String, Object> getLoggingInfo();

    MediaCompositionMutation getMediaCompositionMutation();

    @Nullable
    MusicStickerCreativeTool getMusicStickerCreativeTool();

    @Nullable
    List<OverlayCreativeTool> getOverlayCreativeTools();

    boolean isServerAudioTrackRenderingRequired();

    boolean isServerVideoTrackRenderingRequired();
}
