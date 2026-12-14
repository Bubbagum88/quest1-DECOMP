package com.oculus.localmedia.metadata;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class FilenameMetadataParser {
    private static final ArrayList<String> TOKENS_3D = new ArrayList<>(Arrays.asList("/3D/", "_3D.", "_3D_", "_3D-", "-3D.", "-3D_", "-3D-"));
    private static final ArrayList<String> TOKENS_360 = new ArrayList<>(Arrays.asList("/360VIDEOS/", "/GEAR 360/", "_360.", "_360_", "_360-", "--360.", "-360_", "-360-"));
    private static final ArrayList<String> TOKENS_180 = new ArrayList<>(Arrays.asList("/180VIDEOS/", "_180.", "_180_", "_180-", "-180.", "-180_", "-180-", "_180X180.", "_180X180_", "_180X180-", "-180X180.", "-180X180_", "-180X180-"));
    private static final ArrayList<String> TOKENS_SPHERE = new ArrayList<>(Arrays.asList("_SPHERE_", "_SPHERE.", "_SPHERICAL_", "_SPHERICAL."));
    private static final ArrayList<String> TOKENS_RIFT = new ArrayList<>(Arrays.asList("-OCULUSRIFT.", "-OCULUSRIFT-", "_SMARTPHONEVR.", "_SMARTPHONEVR_", "_SMARTPHONEVR30.", "_SMARTPHONEVR60.", "_SMARTPHONEVR60_"));
    private static final ArrayList<String> TOKENS_VRDESKTOP = new ArrayList<>(Arrays.asList("_VRDESKTOP.", "_VRDESKTOP_", "_VRDESKTOPHD.", "_VRDESKTOPHD_", "_VRDESKTOPSD.", "_VRDESKTOPSD_"));

    /* JADX WARN: Code restructure failed: missing block: B:80:0x01c6, code lost:
    
        if (r6.indexOf("_3DH.") <= 0) goto L114;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.localmedia.metadata.FilenameMetadata parse(java.lang.String r6, com.oculus.localmedia.MediaType r7) {
        /*
            Method dump skipped, instructions count: 512
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localmedia.metadata.FilenameMetadataParser.parse(java.lang.String, com.oculus.localmedia.MediaType):com.oculus.localmedia.metadata.FilenameMetadata");
    }

    private static boolean pathContainsToken(String str, List<String> list) {
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            if (str.indexOf(it.next()) > 0) {
                return true;
            }
        }
        return false;
    }
}
