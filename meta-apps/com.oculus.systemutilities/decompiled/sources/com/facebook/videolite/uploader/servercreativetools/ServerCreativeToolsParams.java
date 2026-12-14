package com.facebook.videolite.uploader.servercreativetools;

import android.net.Uri;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.creativetools.AspectRatioTool;
import com.facebook.videolite.base.creativetools.CreativeToolsProvider;
import com.facebook.videolite.base.creativetools.MusicStickerCreativeTool;
import com.facebook.videolite.base.creativetools.OverlayCreativeTool;
import com.oculus.authapi.AuthPrivateContract;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONArray;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ServerCreativeToolsParams implements ServerEditingParams {

    @Nullable
    private final AspectRatioTool mAspectRatioTool;

    @Nullable
    private final ServerMusicStickerTool mServerMusicStickerTool;
    private final List<ServerOverlayCreativeTool> mServerOverlayCreativeTools = new ArrayList();

    public ServerCreativeToolsParams(CreativeToolsProvider creativeToolsProvider) {
        AspectRatioTool aspectRatioTool;
        MusicStickerCreativeTool musicStickerCreativeTool;
        ServerMusicStickerTool serverMusicStickerTool = null;
        if (creativeToolsProvider.isServerVideoTrackRenderingRequired()) {
            if (creativeToolsProvider.getOverlayCreativeTools() != null) {
                Iterator<OverlayCreativeTool> it = creativeToolsProvider.getOverlayCreativeTools().iterator();
                while (it.hasNext()) {
                    this.mServerOverlayCreativeTools.add(new ServerOverlayCreativeTool(it.next()));
                }
            }
            aspectRatioTool = creativeToolsProvider.getAspectRatio();
        } else {
            aspectRatioTool = null;
        }
        this.mAspectRatioTool = aspectRatioTool;
        if (creativeToolsProvider.isServerAudioTrackRenderingRequired() && (musicStickerCreativeTool = creativeToolsProvider.getMusicStickerCreativeTool()) != null) {
            serverMusicStickerTool = new ServerMusicStickerTool(musicStickerCreativeTool);
        }
        this.mServerMusicStickerTool = serverMusicStickerTool;
    }

    @Override // com.facebook.videolite.uploader.servercreativetools.ServerEditingParams
    public final List<Uri> getLocalAssets() {
        ArrayList arrayList = new ArrayList();
        Iterator<ServerOverlayCreativeTool> it = this.mServerOverlayCreativeTools.iterator();
        if (!it.hasNext()) {
            return arrayList;
        }
        OverlayCreativeTool overlayCreativeTool = it.next().mOverlayCreativeTool;
        throw null;
    }

    @Override // com.facebook.videolite.uploader.servercreativetools.ServerEditingParams
    public final String getServerEditSpec(Map<Uri, ServerCreativeToolAssetParams> map) {
        ArrayList arrayList = new ArrayList();
        if (this.mAspectRatioTool == null) {
            Iterator<ServerOverlayCreativeTool> it = this.mServerOverlayCreativeTools.iterator();
            if (it.hasNext()) {
                ServerOverlayCreativeTool next = it.next();
                new HashMap().put(AuthPrivateContract.EXTRA_TYPE, "Overlay");
                new HashMap();
                OverlayCreativeTool overlayCreativeTool = next.mOverlayCreativeTool;
                throw null;
            }
            if (this.mServerMusicStickerTool == null) {
                return (String) Preconditions.checkNotNull(new JSONArray((Collection) arrayList).toString());
            }
            new HashMap().put(AuthPrivateContract.EXTRA_TYPE, "MusicSticker");
            ServerMusicStickerTool serverMusicStickerTool = this.mServerMusicStickerTool;
            new HashMap();
            MusicStickerCreativeTool musicStickerCreativeTool = serverMusicStickerTool.mMusicStickerTool;
            throw null;
        }
        new HashMap();
        AspectRatioTool aspectRatioTool = this.mAspectRatioTool;
        throw null;
    }
}
