package com.facebook.video.heroplayer.common.oculus;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ProjectionData {
    long cubemapPadding;
    public ProjectionType projectionType = ProjectionType.UNKNOWN;
    Pose pose = null;
    FoVProperties leftFovProperties = null;
    FoVProperties rightFovProperties = null;
    ProjectionType approxMeshProjection = ProjectionType.FISHEYE;

    abstract void parse(byte[] bArr) throws IllegalArgumentException;

    class Vertex {
        final float u;
        final float v;
        final float x;
        final float y;
        final float z;

        Vertex(float f, float f2, float f3, float f4, float f5) {
            float fSqrt = (float) Math.sqrt((f * f) + (f2 * f2) + (f3 * f3));
            this.x = f / fSqrt;
            this.y = f2 / fSqrt;
            this.z = f3 / fSqrt;
            this.u = f4;
            this.v = f5;
        }
    }

    public class Pose {
        final float pitchDegrees;
        final float rollDegrees;
        final float yawDegrees;

        Pose(float f, float f2, float f3) {
            this.yawDegrees = f;
            this.pitchDegrees = f2;
            this.rollDegrees = f3;
        }
    }

    public class FoVProperties {
        public final float fovXDegrees;
        public final float fovYDegrees;
        public final float horizonDegrees;
        public final float meridianDegrees;

        protected FoVProperties(float f, float f2, float f3, float f4) {
            this.fovXDegrees = f;
            this.fovYDegrees = f2;
            this.meridianDegrees = f3;
            this.horizonDegrees = f4;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:57:0x026d  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0309  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0310  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x031c  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0337  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final void estimateProjectionMetadataFromMesh(com.facebook.video.heroplayer.common.oculus.ProjectionData.Vertex[] r48) {
        /*
            Method dump skipped, instructions count: 854
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.common.oculus.ProjectionData.estimateProjectionMetadataFromMesh(com.facebook.video.heroplayer.common.oculus.ProjectionData$Vertex[]):void");
    }
}
