package com.oculus.video.util;

import android.app.Application;
import android.util.Log;
import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.metadata.CachedMetadata;
import com.oculus.localmedia.metadata.CachedMetadataManager;
import com.oculus.video.MediaConstants;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ProjectionDetection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ProjectionDetection {

    @NotNull
    public static final ProjectionDetection INSTANCE = new ProjectionDetection();
    private static boolean inited;

    /* compiled from: ProjectionDetection.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[MediaConstants.Projection.values().length];
            try {
                iArr[MediaConstants.Projection.P_180_2D.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MediaConstants.Projection.P_360_2D.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MediaConstants.Projection.P_180_3D.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MediaConstants.Projection.P_360_3D.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[MediaConstants.Projection.P_3D_TB.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[MediaConstants.Projection.P_3D_LR.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private ProjectionDetection() {
    }

    public final void init(@NotNull Application appContext) throws ClassNotFoundException {
        Intrinsics.checkNotNullParameter(appContext, "appContext");
        try {
            Class.forName("com.oculus.localmedia.metadata.CachedMetadataManager");
            CachedMetadataManager.init(appContext);
            inited = true;
        } catch (ClassNotFoundException e) {
            Log.w("ImmersiveMediaPlayer", "Projection detector library is not provided. Add '//arvr/libraries/LocalMedia:localmedia' into BUCK file.", e);
        }
    }

    @Nullable
    public final Object safeProjection(@NotNull String str, boolean z, @NotNull MediaConstants.Projection projection, @NotNull Continuation<? super Unit> continuation) {
        if (!inited) {
            return Unit.INSTANCE;
        }
        CachedMetadataManager.getSingleton().set(str, getCachedMetadata(projection, z));
        return Unit.INSTANCE;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0032  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object detectProjection(@org.jetbrains.annotations.NotNull java.lang.String r4, boolean r5, @org.jetbrains.annotations.Nullable com.oculus.localfilemanager.FileModel.FileMetadata r6, @org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<? super com.oculus.video.MediaConstants.Projection> r7) {
        /*
            r3 = this;
            boolean r7 = com.oculus.video.util.ProjectionDetection.inited
            r0 = 0
            if (r7 != 0) goto L6
            return r0
        L6:
            com.oculus.localmedia.metadata.CachedMetadataManager r7 = com.oculus.localmedia.metadata.CachedMetadataManager.getSingleton()
            com.oculus.localmedia.metadata.CachedMetadata r1 = r7.get(r4)
            if (r1 != 0) goto L41
            if (r5 != 0) goto L32
            if (r6 == 0) goto L17
            com.oculus.localfilemanager.FileModel$FileType r5 = r6.type
            goto L18
        L17:
            r5 = r0
        L18:
            com.oculus.localfilemanager.FileModel$FileType r2 = com.oculus.localfilemanager.FileModel.FileType.VIDEO
            if (r5 != r2) goto L1d
            goto L32
        L1d:
            if (r6 == 0) goto L22
            com.oculus.localfilemanager.FileModel$FileType r5 = r6.type
            goto L23
        L22:
            r5 = r0
        L23:
            com.oculus.localfilemanager.FileModel$FileType r2 = com.oculus.localfilemanager.FileModel.FileType.IMAGE
            if (r5 != r2) goto L41
            java.lang.String r5 = r6.mimeType
            int r1 = r6.width
            int r6 = r6.height
            com.oculus.localmedia.metadata.CachedMetadata r1 = r7.parseImage(r4, r5, r1, r6)
            goto L41
        L32:
            r5 = 0
            if (r6 == 0) goto L38
            int r1 = r6.width
            goto L39
        L38:
            r1 = 0
        L39:
            if (r6 == 0) goto L3d
            int r5 = r6.height
        L3d:
            com.oculus.localmedia.metadata.CachedMetadata r1 = r7.parseVideo(r4, r1, r5)
        L41:
            if (r1 == 0) goto L4b
            r7.set(r4, r1)
            com.oculus.video.MediaConstants$Projection r4 = r3.getProjection(r1)
            return r4
        L4b:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.util.ProjectionDetection.detectProjection(java.lang.String, boolean, com.oculus.localfilemanager.FileModel$FileMetadata, kotlin.coroutines.Continuation):java.lang.Object");
    }

    private final MediaConstants.Projection getProjection(CachedMetadata cachedMetadata) {
        return cachedMetadata.is3D() ? cachedMetadata.is360() ? MediaConstants.Projection.P_360_3D : cachedMetadata.is180() ? MediaConstants.Projection.P_180_3D : cachedMetadata.isTopBotton() ? MediaConstants.Projection.P_3D_TB : MediaConstants.Projection.P_3D_LR : cachedMetadata.is360() ? MediaConstants.Projection.P_360_2D : cachedMetadata.is180() ? MediaConstants.Projection.P_180_2D : MediaConstants.Projection.P_2D;
    }

    private final CachedMetadata getCachedMetadata(MediaConstants.Projection projection, boolean z) {
        CachedMetadata.Builder builder = CachedMetadata.builder();
        builder.setType(z ? MediaType.VIDEO : MediaType.IMAGE);
        switch (WhenMappings.$EnumSwitchMapping$0[projection.ordinal()]) {
            case 1:
                builder.setIs180(true);
                break;
            case 2:
                builder.setIs360(true);
                break;
            case 3:
                builder.setIs180(true).setIs3D(true);
                break;
            case 4:
                builder.setIs360(true).setIs3D(true);
                break;
            case 5:
                builder.setIs3D(true).setIsTopBotton(true);
                break;
            case 6:
                builder.setIs3D(true);
                break;
        }
        CachedMetadata cachedMetadataBuild = builder.build();
        Intrinsics.checkNotNullExpressionValue(cachedMetadataBuild, "builder.build()");
        return cachedMetadataBuild;
    }
}
