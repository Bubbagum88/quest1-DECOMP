package com.facebook.video.heroplayer.common.oculus;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.google.android.exoplayer2.Format;
import java.io.IOException;
import java.io.StringReader;
import java.util.Iterator;
import java.util.Locale;
import javax.xml.parsers.DocumentBuilderFactory;
import org.json.JSONException;
import org.json.JSONObject;
import org.w3c.dom.DOMException;
import org.w3c.dom.Document;
import org.w3c.dom.NodeList;
import org.xml.sax.InputSource;
import org.xml.sax.SAXException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoProjection {
    private final boolean isFullRect3D;
    private final String metadataSource;
    public final ProjectionData projectionData;
    private final ImageStereoMode stereoMode;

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

    /* renamed from: com.facebook.video.heroplayer.common.oculus.VideoProjection$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode = new int[ImageStereoMode.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType;

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_LEFT_RIGHT_3D.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_RIGHT_LEFT_3D.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_TOP_BOTTOM_3D.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_BOTTOM_TOP_3D.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_2D.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.UNKNOWN.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType = new int[ProjectionType.values().length];
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[ProjectionType.CUBEMAP.ordinal()] = 1;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[ProjectionType.BARREL.ordinal()] = 2;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[ProjectionType.BARREL_SPLIT.ordinal()] = 3;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[ProjectionType.ROTATED_CUBEMAP.ordinal()] = 4;
            } catch (NoSuchFieldError unused10) {
            }
        }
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
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.common.oculus.VideoProjection.<init>(org.json.JSONObject):void");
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
            this.stereoMode = ImageStereoMode.fromExoPlayer(format.stereoMode);
            this.isFullRect3D = false;
            try {
                Assertions.assertNotNull(format.projectionData);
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

    private static String getTagValue(Document document, String str, String str2) throws DOMException {
        NodeList elementsByTagName = document.getElementsByTagName(str);
        if (elementsByTagName.getLength() > 0) {
            Assertions.assertNotNull(elementsByTagName.item(0));
            String textContent = elementsByTagName.item(0).getTextContent();
            if (textContent != null) {
                return textContent.trim();
            }
        }
        return str2;
    }

    public static VideoProjection fromSphericalV1Xml(String str) throws SAXException, IOException, NumberFormatException {
        int i;
        int i2;
        int i3;
        int i4;
        try {
            DocumentBuilderFactory documentBuilderFactoryNewInstance = DocumentBuilderFactory.newInstance();
            Assertions.assertNotNull(documentBuilderFactoryNewInstance);
            Document document = documentBuilderFactoryNewInstance.newDocumentBuilder().parse(new InputSource(new StringReader(str)));
            Assertions.assertNotNull(document);
            if (document.getElementsByTagName("GSpherical:ProjectionType").getLength() <= 0) {
                return null;
            }
            ImageStereoMode imageStereoMode = ImageStereoMode.SM_2D;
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
                imageStereoMode = ImageStereoMode.SM_LEFT_RIGHT_3D;
            } else if (c == 1) {
                imageStereoMode = ImageStereoMode.SM_TOP_BOTTOM_3D;
            }
            try {
                i = Integer.parseInt(getTagValue(document, "GSpherical:FullPanoWidthPixels", "0"));
                i2 = Integer.parseInt(getTagValue(document, "GSpherical:CroppedAreaImageWidthPixels", "0"));
            } catch (NumberFormatException unused) {
                i = 0;
                i2 = 0;
            }
            float f = 360.0f;
            if (i != 0 && i2 != 0) {
                f = (i2 * 360.0f) / i;
            }
            try {
                i4 = Integer.parseInt(getTagValue(document, "GSpherical:FullPanoHeightPixels", "0"));
                i3 = Integer.parseInt(getTagValue(document, "GSpherical:CroppedAreaImageHeightPixels", "0"));
            } catch (NumberFormatException unused2) {
                i3 = 0;
                i4 = 0;
            }
            float f2 = 180.0f;
            if (i4 != 0 && i3 != 0) {
                f2 = (i3 * 180.0f) / i4;
            }
            return new VideoProjection("V1", new DefaultProjectionData(ProjectionType.EQUIRECTANGULAR, f, f2), imageStereoMode, false);
        } catch (Exception e) {
            BLog.e("VideoProjection", "Parsing of spherical metadata failed: " + str, e);
            return null;
        }
    }

    public VideoProjection(String str, ProjectionData projectionData, ImageStereoMode imageStereoMode, boolean z) {
        this.metadataSource = str;
        this.projectionData = projectionData;
        this.stereoMode = imageStereoMode;
        this.isFullRect3D = z;
    }

    public final JSONObject toJSONObject() throws JSONException {
        String str;
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("ProjectionMetadataSource", this.metadataSource);
            if (this.stereoMode != ImageStereoMode.UNKNOWN) {
                int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[this.stereoMode.ordinal()];
                if (i == 1) {
                    str = this.isFullRect3D ? "3DLRF" : "3DLR";
                } else if (i == 2) {
                    str = this.isFullRect3D ? "3DRLF" : "3DRL";
                } else if (i == 3) {
                    str = this.isFullRect3D ? "3DTBF" : "3DTB";
                } else if (i != 4) {
                    str = "2D";
                } else {
                    str = this.isFullRect3D ? "3DBTF" : "3DBT";
                }
                jSONObject.put("StereoMode", str);
            }
            ProjectionData projectionData = this.projectionData;
            JSONObject jSONObject2 = new JSONObject();
            if (projectionData.projectionType != ProjectionType.UNKNOWN) {
                jSONObject2.put("Projection", projectionData.projectionType.videoLayout.toUpperCase(Locale.US));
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
                jSONObject2.put("VR180MeshData", "{\"ApproximatedProjection\" : \"" + projectionData.approxMeshProjection.videoLayout.toUpperCase(Locale.US) + "\"}");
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
}
