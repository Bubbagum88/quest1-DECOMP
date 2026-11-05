package com.oculus.localmedia.metadata;

import android.util.Log;
import android.util.Xml;
import com.coremedia.iso.IsoFile;
import com.coremedia.iso.boxes.Box;
import com.coremedia.iso.boxes.Container;
import com.coremedia.iso.boxes.MovieBox;
import com.coremedia.iso.boxes.TrackBox;
import com.coremedia.iso.boxes.UnknownBox;
import com.coremedia.iso.boxes.UserBox;
import com.googlecode.mp4parser.AbstractContainerBox;
import com.oculus.localmedia.LocalMediaManager;
import com.oculus.localmedia.metadata.SphericalVideoMetadata;
import java.io.IOException;
import java.io.StringReader;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.Iterator;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes2.dex */
public class SphericalVideoMetadataParser {
    private static final boolean ENABLED = true;
    private static final byte[] SPHERICAL_BOX_UUID = {-1, -52, -126, 99, -8, 85, 74, -109, -120, 20, 88, 122, 2, 82, 31, -35};
    private static final String SPHERICAL_VIDEO_BOX_NAME = "sv3d";
    private static final boolean SPHERICAL_VIDEO_HEADER_V1_VR180_PROJECTION_SUPPORTED = false;
    private static final String SPHERICAL_VIDEO_STEREO_BOX_NAME = "st3d";

    public static SphericalVideoMetadata parse(String str) {
        if (!str.toLowerCase().endsWith(".mp4")) {
            return null;
        }
        SphericalVideoMetadata sphericalVideoV2 = parseSphericalVideoV2(str);
        return sphericalVideoV2 == null ? parseSphericalVideoV1(str) : sphericalVideoV2;
    }

    public static SphericalVideoMetadata parseSphericalVideoV1(String str) {
        try {
            long jCurrentTimeMillis = System.currentTimeMillis();
            Iterator it = new IsoFile(str).getMovieBox().getBoxes(TrackBox.class).iterator();
            while (it.hasNext()) {
                for (UserBox userBox : ((TrackBox) it.next()).getBoxes(UserBox.class)) {
                    if (Arrays.equals(userBox.getUserType(), SPHERICAL_BOX_UUID)) {
                        String str2 = new String(userBox.getData(), "UTF-8");
                        XmlPullParser xmlPullParserNewPullParser = Xml.newPullParser();
                        StringReader stringReader = new StringReader(str2);
                        xmlPullParserNewPullParser.setFeature("http://xmlpull.org/v1/doc/features.html#process-namespaces", false);
                        xmlPullParserNewPullParser.setInput(stringReader);
                        SphericalVideoMetadata.Builder builder = SphericalVideoMetadata.builder();
                        while (xmlPullParserNewPullParser.next() != 3) {
                            if (xmlPullParserNewPullParser.getEventType() == 2) {
                                String name = xmlPullParserNewPullParser.getName();
                                if (!name.equals("rdf:SphericalVideo")) {
                                    if (name.equals("GSpherical:Spherical")) {
                                        if (Boolean.parseBoolean(readText(xmlPullParserNewPullParser))) {
                                            builder.setProjectionType("EQUIRECTANGULAR");
                                        }
                                    } else if (name.equals("GSpherical:StereoMode")) {
                                        String text = readText(xmlPullParserNewPullParser);
                                        if (text.equalsIgnoreCase("mono")) {
                                            builder.setFormat("2D");
                                        } else if (text.equalsIgnoreCase("left-right")) {
                                            builder.setFormat("3DLR");
                                        } else if (text.equalsIgnoreCase("top-bottom")) {
                                            builder.setFormat("3DTB");
                                        }
                                    } else if (name.equals("GSpherical:CroppedAreaImageWidthPixels")) {
                                        Integer.parseInt(readText(xmlPullParserNewPullParser));
                                    } else if (name.equals("GSpherical:FullPanoWidthPixels")) {
                                        Integer.parseInt(readText(xmlPullParserNewPullParser));
                                    } else {
                                        skip(xmlPullParserNewPullParser);
                                    }
                                }
                            }
                        }
                        SphericalVideoMetadata sphericalVideoMetadataBuild = builder.build();
                        Log.d(LocalMediaManager.TAG, "Video media mp4 V1 header scan took " + (System.currentTimeMillis() - jCurrentTimeMillis) + " msec, found: " + sphericalVideoMetadataBuild);
                        return sphericalVideoMetadataBuild;
                    }
                }
            }
            return null;
        } catch (Throwable th) {
            Log.d(LocalMediaManager.TAG, "Unexpected error while scanning mp4 header V1 : " + th);
            return null;
        }
    }

    public static SphericalVideoMetadata parseSphericalVideoV2(String str) {
        try {
            long jCurrentTimeMillis = System.currentTimeMillis();
            MovieBox movieBox = new IsoFile(str).getMovieBox();
            String stereoMode = parseStereoMode(movieBox);
            String projectionType = parseProjectionType(movieBox);
            SphericalVideoMetadata sphericalVideoMetadataBuild = projectionType != null ? SphericalVideoMetadata.builder().setFormat(stereoMode).setProjectionType(projectionType).build() : null;
            Log.d(LocalMediaManager.TAG, "Video media mp4 header V2 scan took " + (System.currentTimeMillis() - jCurrentTimeMillis) + " msec, found: " + sphericalVideoMetadataBuild);
            return sphericalVideoMetadataBuild;
        } catch (Throwable th) {
            Log.d(LocalMediaManager.TAG, "Unexpected error while scanning mp4 header V2 : " + th);
            return null;
        }
    }

    private static String parseStereoMode(AbstractContainerBox abstractContainerBox) {
        UnknownBox unknownBox = (UnknownBox) getFirstBox(abstractContainerBox, SPHERICAL_VIDEO_STEREO_BOX_NAME);
        if (unknownBox == null) {
            return "2D";
        }
        ByteBuffer data = unknownBox.getData();
        data.rewind();
        byte b = data.get(4);
        return b != 1 ? b != 2 ? "2D" : "3DLR" : "3DTB";
    }

    private static String parseProjectionType(AbstractContainerBox abstractContainerBox) {
        UnknownBox unknownBox = (UnknownBox) getFirstBox(abstractContainerBox, SPHERICAL_VIDEO_BOX_NAME);
        Log.d(LocalMediaManager.TAG, "parseProjectionType box : " + unknownBox);
        if (unknownBox != null) {
            ByteBuffer data = unknownBox.getData();
            data.rewind();
            byte[] bArr = new byte[4];
            while (data.hasRemaining()) {
                data.get(bArr);
                if (bArr[0] == 99 && bArr[1] == 98 && bArr[2] == 109 && bArr[3] == 112) {
                    return "CUBEMAP";
                }
                if (bArr[0] == 101 && bArr[1] == 113 && bArr[2] == 117 && bArr[3] == 105) {
                    return "EQUIRECTANGULAR";
                }
                if (bArr[0] == 109 && bArr[1] == 115 && bArr[2] == 104 && bArr[3] == 112) {
                    return "VR180";
                }
            }
        }
        Log.d(LocalMediaManager.TAG, "parseProjectionType return null");
        return null;
    }

    private static Box getFirstBox(Container container, String str) {
        Box firstBox;
        for (Box box : container.getBoxes()) {
            if (box.getType().equalsIgnoreCase(str)) {
                return box;
            }
            if ((box instanceof Container) && (firstBox = getFirstBox((Container) box, str)) != null) {
                return firstBox;
            }
        }
        return null;
    }

    private static String readText(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        if (xmlPullParser.next() != 4) {
            return "";
        }
        String text = xmlPullParser.getText();
        xmlPullParser.nextTag();
        return text;
    }

    private static void skip(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        if (xmlPullParser.getEventType() != 2) {
            throw new IllegalStateException();
        }
        int i = 1;
        while (i != 0) {
            int next = xmlPullParser.next();
            if (next == 2) {
                i++;
            } else if (next == 3) {
                i--;
            }
        }
    }

    private static void dump(AbstractContainerBox abstractContainerBox, String str) {
        for (Box box : abstractContainerBox.getBoxes()) {
            Log.d(LocalMediaManager.TAG, str + box.getType() + " - " + box.getClass().getSimpleName());
            if (box instanceof AbstractContainerBox) {
                dump((AbstractContainerBox) box, str + "    ");
            }
        }
    }
}
