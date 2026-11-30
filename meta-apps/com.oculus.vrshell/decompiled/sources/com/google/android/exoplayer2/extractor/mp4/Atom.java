package com.google.android.exoplayer2.extractor.mp4;

import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.Util;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public abstract class Atom {
    public static final int TYPE_xml = Util.getIntegerCodeForString("xml ");
    public final int type;

    public static int parseFullAtomVersion(int i) {
        return (i >> 24) & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
    }

    public Atom(int i) {
        this.type = i;
    }

    public String toString() {
        return getAtomTypeString(this.type);
    }

    static final class LeafAtom extends Atom {
        public final ParsableByteArray data;

        public LeafAtom(int i, ParsableByteArray parsableByteArray) {
            super(i);
            this.data = parsableByteArray;
        }
    }

    static final class ContainerAtom extends Atom {
        public final List<ContainerAtom> containerChildren;
        public final long endPosition;
        public final List<LeafAtom> leafChildren;

        public ContainerAtom(int i, long j) {
            super(i);
            this.endPosition = j;
            this.leafChildren = new ArrayList();
            this.containerChildren = new ArrayList();
        }

        public final void add(LeafAtom leafAtom) {
            this.leafChildren.add(leafAtom);
        }

        public final void add(ContainerAtom containerAtom) {
            this.containerChildren.add(containerAtom);
        }

        public final LeafAtom getLeafAtomOfType(int i) {
            int size = this.leafChildren.size();
            for (int i2 = 0; i2 < size; i2++) {
                LeafAtom leafAtom = this.leafChildren.get(i2);
                if (leafAtom.type == i) {
                    return leafAtom;
                }
            }
            return null;
        }

        public final ContainerAtom getContainerAtomOfType(int i) {
            int size = this.containerChildren.size();
            for (int i2 = 0; i2 < size; i2++) {
                ContainerAtom containerAtom = this.containerChildren.get(i2);
                if (containerAtom.type == i) {
                    return containerAtom;
                }
            }
            return null;
        }

        @Override // com.google.android.exoplayer2.extractor.mp4.Atom
        public final String toString() {
            return getAtomTypeString(this.type) + " leaves: " + Arrays.toString(this.leafChildren.toArray()) + " containers: " + Arrays.toString(this.containerChildren.toArray());
        }

        public final ArrayList<LeafAtom> getAllLeafAtomsOfType(int i) {
            ArrayList<LeafAtom> arrayList = new ArrayList<>();
            for (LeafAtom leafAtom : this.leafChildren) {
                if (leafAtom.type == 1970628964) {
                    arrayList.add(leafAtom);
                }
            }
            return arrayList;
        }
    }

    public static String getAtomTypeString(int i) {
        StringBuilder sb = new StringBuilder();
        sb.append((char) ((i >> 24) & iWnnEngine.KeyboardType.KEY_TYPE_NONE));
        sb.append((char) ((i >> 16) & iWnnEngine.KeyboardType.KEY_TYPE_NONE));
        sb.append((char) ((i >> 8) & iWnnEngine.KeyboardType.KEY_TYPE_NONE));
        sb.append((char) (i & iWnnEngine.KeyboardType.KEY_TYPE_NONE));
        return sb.toString();
    }
}
