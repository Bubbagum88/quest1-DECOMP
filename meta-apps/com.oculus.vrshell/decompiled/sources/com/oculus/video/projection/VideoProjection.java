package com.oculus.video.projection;

import android.util.Log;
import com.oculus.android.exoplayer2.Format;
import com.oculus.video.source.dash.OculusDashManifest;
import java.io.IOException;
import java.io.StringReader;
import java.util.Iterator;
import javax.xml.parsers.DocumentBuilderFactory;
import org.json.JSONException;
import org.json.JSONObject;
import org.w3c.dom.Document;
import org.w3c.dom.NodeList;
import org.xml.sax.InputSource;
import org.xml.sax.SAXException;

/* loaded from: classes.dex */
public class VideoProjection {
    public final boolean isFullRect3D;
    public final String metadataSource;
    public final ProjectionData projectionData;
    public final int stereoMode$70201fa5;

    public static VideoProjection selectPreferred(VideoProjection videoProjection, VideoProjection videoProjection2) {
        String[] strArr = {"V2", "V1", "FB", "API"};
        for (int i = 0; i < 4; i++) {
            String str = strArr[i];
            if (videoProjection2 != null && str.equals(videoProjection2.metadataSource)) {
                return videoProjection2;
            }
            if (videoProjection != null && str.equals(videoProjection.metadataSource)) {
                return videoProjection;
            }
        }
        return videoProjection2;
    }

    /* renamed from: com.oculus.video.projection.VideoProjection$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$video$projection$ImageStereoMode = new int[ImageStereoMode.values$35d8e26b().length];
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$video$projection$ProjectionType;

        static {
            try {
                $SwitchMap$com$oculus$video$projection$ImageStereoMode[ImageStereoMode.SM_LEFT_RIGHT_3D$70201fa5 - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ImageStereoMode[ImageStereoMode.SM_RIGHT_LEFT_3D$70201fa5 - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ImageStereoMode[ImageStereoMode.SM_TOP_BOTTOM_3D$70201fa5 - 1] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ImageStereoMode[ImageStereoMode.SM_BOTTOM_TOP_3D$70201fa5 - 1] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ImageStereoMode[ImageStereoMode.SM_2D$70201fa5 - 1] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ImageStereoMode[ImageStereoMode.UNKNOWN$70201fa5 - 1] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $SwitchMap$com$oculus$video$projection$ProjectionType = new int[ProjectionType.values().length];
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.CUBEMAP.ordinal()] = 1;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.BARREL.ordinal()] = 2;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.BARREL_SPLIT.ordinal()] = 3;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.ROTATED_CUBEMAP.ordinal()] = 4;
            } catch (NoSuchFieldError unused10) {
            }
        }
    }

    public static VideoProjection fromFBProjection(OculusDashManifest oculusDashManifest) {
        ProjectionType projectionType;
        int i;
        if (oculusDashManifest == null) {
            return null;
        }
        if (oculusDashManifest.projectionType == null || oculusDashManifest.projectionType == ProjectionType.UNKNOWN) {
            projectionType = ProjectionType.RECT;
        } else {
            projectionType = oculusDashManifest.projectionType;
        }
        if (oculusDashManifest.stereoMode$70201fa5 == 0 || oculusDashManifest.stereoMode$70201fa5 == ImageStereoMode.UNKNOWN$70201fa5) {
            i = ImageStereoMode.SM_2D$70201fa5;
        } else {
            i = oculusDashManifest.stereoMode$70201fa5;
        }
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$video$projection$ImageStereoMode[i - 1];
        boolean z = false;
        if ((i2 == 1 || i2 == 2 || i2 == 3 || i2 == 4) && projectionType == ProjectionType.RECT) {
            z = true;
        }
        return new VideoProjection("FB", new DefaultProjectionData(projectionType), i, z);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0054  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public VideoProjection(org.json.JSONObject r12) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 390
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.projection.VideoProjection.<init>(org.json.JSONObject):void");
    }

    public static VideoProjection fromSphericalV2(Format format) {
        try {
            VideoProjection videoProjection = new VideoProjection(format);
            if (videoProjection.projectionData.projectionType == ProjectionType.UNKNOWN) {
                return null;
            }
            return videoProjection;
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    private VideoProjection(Format format) throws IllegalArgumentException {
        this.metadataSource = "V2";
        this.projectionData = new Mp4ProjectionData();
        if (format == null) {
            throw new IllegalArgumentException("Invalid format");
        }
        if (format.projectionData == null) {
            throw new IllegalArgumentException("Invalid projection data");
        }
        if (format.stereoMode >= 0) {
            this.stereoMode$70201fa5 = ImageStereoMode.fromExoPlayer$543bfe83(format.stereoMode);
            this.isFullRect3D = false;
            try {
                this.projectionData.parse(format.projectionData);
                return;
            } catch (Exception e) {
                if (e instanceof IllegalArgumentException) {
                    throw ((IllegalArgumentException) e);
                }
                throw new IllegalArgumentException("Unable to parse parse projection data: " + e.getMessage());
            }
        }
        throw new IllegalArgumentException("Invalid stereo mode");
    }

    private static String getTagValue(Document document, String str, String str2) {
        String textContent;
        NodeList elementsByTagName = document.getElementsByTagName(str);
        return (elementsByTagName.getLength() <= 0 || (textContent = elementsByTagName.item(0).getTextContent()) == null) ? str2 : textContent.trim();
    }

    public static VideoProjection fromSphericalV1Xml(String str) throws SAXException, IOException, NumberFormatException {
        int i;
        int i2;
        int i3;
        int i4;
        try {
            Document document = DocumentBuilderFactory.newInstance().newDocumentBuilder().parse(new InputSource(new StringReader(str)));
            if (document.getElementsByTagName("GSpherical:ProjectionType").getLength() <= 0) {
                return null;
            }
            int i5 = ImageStereoMode.SM_2D$70201fa5;
            String tagValue = getTagValue(document, "GSpherical:StereoMode", "");
            char c = 65535;
            int iHashCode = tagValue.hashCode();
            if (iHashCode != 3357411) {
                if (iHashCode != 1028134102) {
                    if (iHashCode == 1736247715 && tagValue.equals("top-bottom")) {
                        c = 1;
                    }
                } else if (tagValue.equals("left-right")) {
                    c = 0;
                }
            } else if (tagValue.equals("mono")) {
                c = 2;
            }
            if (c == 0) {
                i5 = ImageStereoMode.SM_LEFT_RIGHT_3D$70201fa5;
            } else if (c == 1) {
                i5 = ImageStereoMode.SM_TOP_BOTTOM_3D$70201fa5;
            }
            try {
                i = Integer.parseInt(getTagValue(document, "GSpherical:FullPanoWidthPixels", "0"));
                i2 = Integer.parseInt(getTagValue(document, "GSpherical:CroppedAreaImageWidthPixels", "0"));
            } catch (NumberFormatException unused) {
                i = 0;
                i2 = 0;
            }
            float f = 360.0f;
            float f2 = 180.0f;
            if (i != 0 && i2 != 0) {
                f = (i2 * 360.0f) / i;
            } else if (getTagValue(document, "GSpherical:ProjectionType", "").equals("half_equirectangular")) {
                f = 180.0f;
            }
            try {
                i3 = Integer.parseInt(getTagValue(document, "GSpherical:FullPanoHeightPixels", "0"));
                i4 = Integer.parseInt(getTagValue(document, "GSpherical:CroppedAreaImageHeightPixels", "0"));
            } catch (NumberFormatException unused2) {
                i3 = 0;
                i4 = 0;
            }
            if (i3 != 0 && i4 != 0) {
                f2 = (i4 * 180.0f) / i3;
            }
            return new VideoProjection("V1", new DefaultProjectionData(ProjectionType.EQUIRECTANGULAR, f, f2), i5, false);
        } catch (Exception e) {
            Log.e("VideoProjection", "Parsing of spherical metadata failed: " + str, e);
            return null;
        }
    }

    public VideoProjection(String str, ProjectionData projectionData, int i, boolean z) {
        this.metadataSource = str;
        this.projectionData = projectionData;
        this.stereoMode$70201fa5 = i;
        this.isFullRect3D = z;
    }

    public final JSONObject toJSONObject() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("ProjectionMetadataSource", this.metadataSource);
            if (this.stereoMode$70201fa5 != ImageStereoMode.UNKNOWN$70201fa5) {
                jSONObject.put("StereoMode", getStereoModeString());
            }
            ProjectionData projectionData = this.projectionData;
            JSONObject jSONObject2 = new JSONObject();
            if (projectionData.projectionType != ProjectionType.UNKNOWN) {
                jSONObject2.put("Projection", projectionData.projectionType.videoLayout.toUpperCase());
            }
            if (projectionData.pose != null) {
                JSONObject jSONObject3 = new JSONObject();
                jSONObject3.put("Yaw", projectionData.pose.yawDegrees);
                jSONObject3.put("Pitch", projectionData.pose.pitchDegrees);
                jSONObject3.put("Roll", projectionData.pose.rollDegrees);
                jSONObject2.put("Pose", jSONObject3);
            }
            if (projectionData.leftFovProperties != null) {
                jSONObject2.put("FovX", projectionData.leftFovProperties.fovXDegrees);
                jSONObject2.put("FovY", projectionData.leftFovProperties.fovYDegrees);
                jSONObject2.put("Meridian", projectionData.leftFovProperties.meridianDegrees);
                jSONObject2.put("Horizon", projectionData.leftFovProperties.horizonDegrees);
            }
            if (projectionData.rightFovProperties != null) {
                JSONObject jSONObject4 = new JSONObject();
                jSONObject4.put("FovX", projectionData.rightFovProperties.fovXDegrees);
                jSONObject4.put("FovY", projectionData.rightFovProperties.fovYDegrees);
                jSONObject4.put("Meridian", projectionData.rightFovProperties.meridianDegrees);
                jSONObject4.put("Horizon", projectionData.rightFovProperties.horizonDegrees);
                jSONObject2.put("RightFov", jSONObject4);
            }
            if (projectionData.projectionType == ProjectionType.VR180) {
                jSONObject2.put("VR180MeshData", "{\"ApproximatedProjection\" : \"" + projectionData.approxMeshProjection.videoLayout.toUpperCase() + "\"}");
            }
            Iterator<String> itKeys = jSONObject2.keys();
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                jSONObject.put(next, jSONObject2.get(next));
            }
            return jSONObject;
        } catch (JSONException unused) {
            return null;
        }
    }

    public final String getStereoModeString() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$video$projection$ImageStereoMode[this.stereoMode$70201fa5 - 1];
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? "2D" : this.isFullRect3D ? "3DBTF" : "3DBT" : this.isFullRect3D ? "3DTBF" : "3DTB" : this.isFullRect3D ? "3DRLF" : "3DRL" : this.isFullRect3D ? "3DLRF" : "3DLR";
    }
}
