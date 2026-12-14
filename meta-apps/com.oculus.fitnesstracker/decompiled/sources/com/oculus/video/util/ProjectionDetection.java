package com.oculus.video.util;

import X.AnonymousClass001;
import X.C06910gm;
import X.C06920gn;
import X.C0U5;
import X.C0UD;
import X.InterfaceC12550xa;
import android.app.Application;
import android.util.Log;
import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.metadata.CachedMetadata;
import com.oculus.localmedia.metadata.CachedMetadataManager;
import com.oculus.video.MediaConstants;

/* loaded from: classes2.dex */
public final class ProjectionDetection {
    public static final ProjectionDetection INSTANCE = new ProjectionDetection();
    public static boolean inited;

    public final void init(Application application) {
        C0U5.A04(application, 0);
        try {
            Class.forName("com.oculus.localmedia.metadata.CachedMetadataManager");
            CachedMetadataManager.init(application);
            inited = true;
        } catch (ClassNotFoundException e) {
            Log.w("ImmersiveMediaPlayer", "Projection detector library is not provided. Add '//arvr/libraries/LocalMedia:localmedia' into BUCK file.", e);
        }
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[MediaConstants.Projection.values().length];
            try {
                AnonymousClass001.A0a(MediaConstants.Projection.P_180_2D, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(MediaConstants.Projection.P_360_2D, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(MediaConstants.Projection.P_180_3D, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(MediaConstants.Projection.P_360_3D, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1B(MediaConstants.Projection.P_3D_TB, iArr);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06920gn.A0l(MediaConstants.Projection.P_3D_LR, iArr);
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002b, code lost:
    
        if (r0 == null) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object detectProjection(java.lang.String r6, boolean r7, com.oculus.localfilemanager.FileModel.FileMetadata r8, X.InterfaceC12550xa r9) {
        /*
            r5 = this;
            boolean r0 = com.oculus.video.util.ProjectionDetection.inited
            r4 = 0
            if (r0 == 0) goto L47
            com.oculus.localmedia.metadata.CachedMetadataManager r3 = com.oculus.localmedia.metadata.CachedMetadataManager.getSingleton()
            com.oculus.localmedia.metadata.CachedMetadata r0 = r3.get(r6)
            if (r0 != 0) goto L2d
            if (r7 != 0) goto L39
            if (r8 == 0) goto L37
            com.oculus.localfilemanager.FileModel$FileType r1 = r8.type
        L15:
            com.oculus.localfilemanager.FileModel$FileType r0 = com.oculus.localfilemanager.FileModel.FileType.VIDEO
            if (r1 == r0) goto L39
            if (r8 == 0) goto L35
            com.oculus.localfilemanager.FileModel$FileType r1 = r8.type
        L1d:
            com.oculus.localfilemanager.FileModel$FileType r0 = com.oculus.localfilemanager.FileModel.FileType.IMAGE
            if (r1 != r0) goto L47
            java.lang.String r2 = r8.mimeType
            int r1 = r8.width
            int r0 = r8.height
            com.oculus.localmedia.metadata.CachedMetadata r0 = r3.parseImage(r6, r2, r1, r0)
        L2b:
            if (r0 == 0) goto L47
        L2d:
            r3.set(r6, r0)
            com.oculus.video.MediaConstants$Projection r0 = r5.getProjection(r0)
            return r0
        L35:
            r1 = r4
            goto L1d
        L37:
            r1 = r4
            goto L15
        L39:
            r1 = 0
            if (r8 == 0) goto L45
            int r0 = r8.width
            int r1 = r8.height
        L40:
            com.oculus.localmedia.metadata.CachedMetadata r0 = r3.parseVideo(r6, r0, r1)
            goto L2b
        L45:
            r0 = 0
            goto L40
        L47:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.util.ProjectionDetection.detectProjection(java.lang.String, boolean, com.oculus.localfilemanager.FileModel$FileMetadata, X.0xa):java.lang.Object");
    }

    public final Object safeProjection(String str, boolean z, MediaConstants.Projection projection, InterfaceC12550xa interfaceC12550xa) {
        if (inited) {
            CachedMetadataManager.getSingleton().set(str, getCachedMetadata(projection, z));
        }
        return C0UD.A00;
    }

    private final CachedMetadata getCachedMetadata(MediaConstants.Projection projection, boolean z) {
        CachedMetadata.Builder is180;
        CachedMetadata.Builder builder = CachedMetadata.builder();
        builder.setType(z ? MediaType.VIDEO : MediaType.IMAGE);
        switch (projection.ordinal()) {
            case 1:
                builder.setIs3D(true);
                break;
            case 2:
                builder.setIs3D(true).setIsTopBotton(true);
                break;
            case 3:
                builder.setIs360(true);
                break;
            case 4:
                is180 = builder.setIs360(true);
                is180.setIs3D(true);
                break;
            case 5:
                builder.setIs180(true);
                break;
            case 6:
                is180 = builder.setIs180(true);
                is180.setIs3D(true);
                break;
        }
        CachedMetadata build = builder.build();
        C0U5.A01(build);
        return build;
    }

    private final MediaConstants.Projection getProjection(CachedMetadata cachedMetadata) {
        boolean is3D = cachedMetadata.is3D();
        boolean is360 = cachedMetadata.is360();
        return is3D ? is360 ? MediaConstants.Projection.P_360_3D : cachedMetadata.is180() ? MediaConstants.Projection.P_180_3D : cachedMetadata.isTopBotton() ? MediaConstants.Projection.P_3D_TB : MediaConstants.Projection.P_3D_LR : is360 ? MediaConstants.Projection.P_360_2D : cachedMetadata.is180() ? MediaConstants.Projection.P_180_2D : MediaConstants.Projection.P_2D;
    }
}
