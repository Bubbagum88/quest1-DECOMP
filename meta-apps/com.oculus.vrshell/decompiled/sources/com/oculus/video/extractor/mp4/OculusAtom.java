package com.oculus.video.extractor.mp4;

import com.oculus.android.exoplayer2.extractor.mp4.Atom;
import com.oculus.android.exoplayer2.util.Util;
import java.util.ArrayList;

/* loaded from: classes.dex */
public abstract class OculusAtom extends Atom {
    public static final int TYPE_xml = Util.getIntegerCodeForString("xml");

    static final class ContainerAtom extends Atom.ContainerAtom {
        ContainerAtom(int i, long j) {
            super(i, j);
        }

        final ArrayList<Atom.LeafAtom> getAllLeafAtomsOfType(int i) {
            ArrayList<Atom.LeafAtom> arrayList = new ArrayList<>();
            for (Atom.LeafAtom leafAtom : this.leafChildren) {
                if (leafAtom.type == i) {
                    arrayList.add(leafAtom);
                }
            }
            return arrayList;
        }
    }
}
