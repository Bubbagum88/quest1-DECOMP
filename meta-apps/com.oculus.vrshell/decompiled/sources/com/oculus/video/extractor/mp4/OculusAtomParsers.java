package com.oculus.video.extractor.mp4;

import com.oculus.android.exoplayer2.extractor.mp4.Atom;

/* loaded from: classes.dex */
final class OculusAtomParsers {
    private static final int[] SPHERICAL_V1_UUID = {-3374493, -128628077, -2011932550, 38936541};

    static String parseMetaXmlAtom(Atom.ContainerAtom containerAtom) {
        Atom.LeafAtom leafAtomOfType = containerAtom.getLeafAtomOfType(OculusAtom.TYPE_xml);
        if (leafAtomOfType == null) {
            return null;
        }
        leafAtomOfType.data.setPosition(12);
        return leafAtomOfType.data.readString(leafAtomOfType.data.bytesLeft());
    }

    static String parseUuidAtomForSphericalV1(Atom.LeafAtom leafAtom) {
        if (leafAtom == null || leafAtom.data.bytesLeft() <= (SPHERICAL_V1_UUID.length * 4) + 12) {
            return null;
        }
        leafAtom.data.setPosition(8);
        for (int i = 0; i < SPHERICAL_V1_UUID.length; i++) {
            if (leafAtom.data.readInt() != SPHERICAL_V1_UUID[i]) {
                return null;
            }
        }
        return leafAtom.data.readString(leafAtom.data.bytesLeft());
    }
}
