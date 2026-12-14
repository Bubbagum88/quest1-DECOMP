package androidx.customview.widget;

import X.AnonymousClass000;
import android.graphics.Rect;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;

/* loaded from: classes.dex */
public class FocusStrategy {

    public interface BoundsAdapter {
        void obtainBounds(Object obj, Rect rect);
    }

    public interface CollectionAdapter {
        Object get(Object obj, int i);

        int size(Object obj);
    }

    public class SequentialComparator implements Comparator {
        public final BoundsAdapter mAdapter;
        public final boolean mIsLayoutRtl;
        public final Rect mTemp1 = new Rect();
        public final Rect mTemp2 = new Rect();

        /* JADX WARN: Removed duplicated region for block: B:21:0x003b A[ORIG_RETURN, RETURN] */
        @Override // java.util.Comparator
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public int compare(java.lang.Object r7, java.lang.Object r8) {
            /*
                r6 = this;
                android.graphics.Rect r5 = r6.mTemp1
                android.graphics.Rect r4 = r6.mTemp2
                androidx.customview.widget.FocusStrategy$BoundsAdapter r0 = r6.mAdapter
                r0.obtainBounds(r7, r5)
                androidx.customview.widget.FocusStrategy$BoundsAdapter r0 = r6.mAdapter
                r0.obtainBounds(r8, r4)
                int r1 = r5.top
                int r0 = r4.top
                r3 = -1
                if (r1 < r0) goto L3c
                r2 = 1
                if (r1 > r0) goto L31
                int r1 = r5.left
                int r0 = r4.left
                if (r1 < r0) goto L37
                if (r1 > r0) goto L32
                int r1 = r5.bottom
                int r0 = r4.bottom
                if (r1 < r0) goto L3c
                if (r1 > r0) goto L31
                int r1 = r5.right
                int r0 = r4.right
                if (r1 < r0) goto L37
                if (r1 > r0) goto L32
                r2 = 0
            L31:
                return r2
            L32:
                boolean r0 = r6.mIsLayoutRtl
                if (r0 == 0) goto L3b
                return r3
            L37:
                boolean r0 = r6.mIsLayoutRtl
                if (r0 == 0) goto L3c
            L3b:
                r3 = 1
            L3c:
                return r3
            */
            throw new UnsupportedOperationException("Method not decompiled: androidx.customview.widget.FocusStrategy.SequentialComparator.compare(java.lang.Object, java.lang.Object):int");
        }

        public SequentialComparator(boolean z, BoundsAdapter boundsAdapter) {
            this.mIsLayoutRtl = z;
            this.mAdapter = boundsAdapter;
        }
    }

    public static int getWeightedDistanceFor(int i, int i2) {
        return (i * 13 * i) + (i2 * i2);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean beamsOverlap(int r3, android.graphics.Rect r4, android.graphics.Rect r5) {
        /*
            r0 = 17
            r2 = 1
            if (r3 == r0) goto L23
            r0 = 33
            if (r3 == r0) goto L18
            r0 = 66
            if (r3 == r0) goto L23
            r0 = 130(0x82, float:1.82E-43)
            if (r3 == r0) goto L18
            java.lang.String r0 = "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        L18:
            int r1 = r5.right
            int r0 = r4.left
            if (r1 < r0) goto L30
            int r1 = r5.left
            int r0 = r4.right
            goto L2d
        L23:
            int r1 = r5.bottom
            int r0 = r4.top
            if (r1 < r0) goto L30
            int r1 = r5.top
            int r0 = r4.bottom
        L2d:
            if (r1 > r0) goto L30
            return r2
        L30:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.customview.widget.FocusStrategy.beamsOverlap(int, android.graphics.Rect, android.graphics.Rect):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object findNextFocusInAbsoluteDirection(java.lang.Object r7, androidx.customview.widget.FocusStrategy.CollectionAdapter r8, androidx.customview.widget.FocusStrategy.BoundsAdapter r9, java.lang.Object r10, android.graphics.Rect r11, int r12) {
        /*
            android.graphics.Rect r4 = new android.graphics.Rect
            r4.<init>(r11)
            r0 = 17
            r3 = 0
            if (r12 == r0) goto L51
            r0 = 33
            if (r12 == r0) goto L4a
            r0 = 66
            if (r12 == r0) goto L42
            r0 = 130(0x82, float:1.82E-43)
            if (r12 != r0) goto L5c
            int r0 = r11.height()
            int r0 = r0 + 1
            int r0 = -r0
        L1d:
            r4.offset(r3, r0)
        L20:
            r6 = 0
            int r5 = r8.size(r7)
            android.graphics.Rect r2 = new android.graphics.Rect
            r2.<init>()
        L2a:
            if (r3 >= r5) goto L5b
            java.lang.Object r1 = r8.get(r7, r3)
            if (r1 == r10) goto L3f
            r9.obtainBounds(r1, r2)
            boolean r0 = isBetterCandidate(r12, r11, r2, r4)
            if (r0 == 0) goto L3f
            r4.set(r2)
            r6 = r1
        L3f:
            int r3 = r3 + 1
            goto L2a
        L42:
            int r0 = r11.width()
            int r0 = r0 + 1
            int r0 = -r0
            goto L57
        L4a:
            int r0 = r11.height()
            int r0 = r0 + 1
            goto L1d
        L51:
            int r0 = r11.width()
            int r0 = r0 + 1
        L57:
            r4.offset(r0, r3)
            goto L20
        L5b:
            return r6
        L5c:
            java.lang.String r0 = "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.customview.widget.FocusStrategy.findNextFocusInAbsoluteDirection(java.lang.Object, androidx.customview.widget.FocusStrategy$CollectionAdapter, androidx.customview.widget.FocusStrategy$BoundsAdapter, java.lang.Object, android.graphics.Rect, int):java.lang.Object");
    }

    public static boolean isCandidate(Rect rect, Rect rect2, int i) {
        int i2;
        int i3;
        int i4;
        int i5;
        if (i == 17) {
            int i6 = rect.right;
            int i7 = rect2.right;
            if (i6 <= i7 && rect.left < i7) {
                return false;
            }
            i2 = rect.left;
            i3 = rect2.left;
        } else {
            if (i != 33) {
                if (i == 66) {
                    int i8 = rect.left;
                    int i9 = rect2.left;
                    if (i8 >= i9 && rect.right > i9) {
                        return false;
                    }
                    i4 = rect.right;
                    i5 = rect2.right;
                } else {
                    if (i != 130) {
                        throw AnonymousClass000.A0X("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
                    }
                    int i10 = rect.top;
                    int i11 = rect2.top;
                    if (i10 >= i11 && rect.bottom > i11) {
                        return false;
                    }
                    i4 = rect.bottom;
                    i5 = rect2.bottom;
                }
                return i4 < i5;
            }
            int i12 = rect.bottom;
            int i13 = rect2.bottom;
            if (i12 <= i13 && rect.top < i13) {
                return false;
            }
            i2 = rect.top;
            i3 = rect2.top;
        }
        return i2 > i3;
    }

    public static boolean isToDirectionOf(int i, Rect rect, Rect rect2) {
        int i2;
        int i3;
        int i4;
        int i5;
        if (i == 17) {
            i2 = rect.left;
            i3 = rect2.right;
        } else {
            if (i != 33) {
                if (i == 66) {
                    i4 = rect.right;
                    i5 = rect2.left;
                } else {
                    if (i != 130) {
                        throw AnonymousClass000.A0X("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
                    }
                    i4 = rect.bottom;
                    i5 = rect2.top;
                }
                return i4 <= i5;
            }
            i2 = rect.top;
            i3 = rect2.bottom;
        }
        return i2 >= i3;
    }

    public static int majorAxisDistanceRaw(int i, Rect rect, Rect rect2) {
        int i2;
        int i3;
        if (i == 17) {
            i2 = rect.left;
            i3 = rect2.right;
        } else if (i == 33) {
            i2 = rect.top;
            i3 = rect2.bottom;
        } else if (i == 66) {
            i2 = rect2.left;
            i3 = rect.right;
        } else {
            if (i != 130) {
                throw AnonymousClass000.A0X("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
            }
            i2 = rect2.top;
            i3 = rect.bottom;
        }
        return i2 - i3;
    }

    public static int majorAxisDistanceToFarEdgeRaw(int i, Rect rect, Rect rect2) {
        int i2;
        int i3;
        if (i == 17) {
            i2 = rect.left;
            i3 = rect2.left;
        } else if (i == 33) {
            i2 = rect.top;
            i3 = rect2.top;
        } else if (i == 66) {
            i2 = rect2.right;
            i3 = rect.right;
        } else {
            if (i != 130) {
                throw AnonymousClass000.A0X("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
            }
            i2 = rect2.bottom;
            i3 = rect.bottom;
        }
        return i2 - i3;
    }

    public static int minorAxisDistance(int i, Rect rect, Rect rect2) {
        int height;
        int i2;
        int height2;
        if (i != 17) {
            if (i != 33) {
                if (i != 66) {
                    if (i != 130) {
                        throw AnonymousClass000.A0X("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
                    }
                }
            }
            height = rect.left + (rect.width() >> 1);
            i2 = rect2.left;
            height2 = rect2.width();
            return Math.abs(height - (i2 + (height2 >> 1)));
        }
        height = rect.top + (rect.height() >> 1);
        i2 = rect2.top;
        height2 = rect2.height();
        return Math.abs(height - (i2 + (height2 >> 1)));
    }

    public static boolean beamBeats(int i, Rect rect, Rect rect2, Rect rect3) {
        boolean beamsOverlap = beamsOverlap(i, rect, rect2);
        if (beamsOverlap(i, rect, rect3) || !beamsOverlap) {
            return false;
        }
        return !isToDirectionOf(i, rect, rect3) || i == 17 || i == 66 || majorAxisDistance(i, rect, rect2) < majorAxisDistanceToFarEdge(i, rect, rect3);
    }

    public static Object findNextFocusInRelativeDirection(Object obj, CollectionAdapter collectionAdapter, BoundsAdapter boundsAdapter, Object obj2, int i, boolean z, boolean z2) {
        int size = collectionAdapter.size(obj);
        ArrayList A0w = AnonymousClass000.A0w(size);
        for (int i2 = 0; i2 < size; i2++) {
            A0w.add(collectionAdapter.get(obj, i2));
        }
        Collections.sort(A0w, new SequentialComparator(z, boundsAdapter));
        if (i == 1) {
            return getPreviousFocusable(obj2, A0w, z2);
        }
        if (i == 2) {
            return getNextFocusable(obj2, A0w, z2);
        }
        throw AnonymousClass000.A0X("direction must be one of {FOCUS_FORWARD, FOCUS_BACKWARD}.");
    }

    public static Object getNextFocusable(Object obj, ArrayList arrayList, boolean z) {
        int size = arrayList.size();
        int lastIndexOf = (obj == null ? -1 : arrayList.lastIndexOf(obj)) + 1;
        if (lastIndexOf >= size) {
            if (!z || size <= 0) {
                return null;
            }
            lastIndexOf = 0;
        }
        return arrayList.get(lastIndexOf);
    }

    public static Object getPreviousFocusable(Object obj, ArrayList arrayList, boolean z) {
        int size = arrayList.size();
        int indexOf = (obj == null ? size : arrayList.indexOf(obj)) - 1;
        if (indexOf < 0) {
            if (!z || size <= 0) {
                return null;
            }
            indexOf = size - 1;
        }
        return arrayList.get(indexOf);
    }

    public static boolean isBetterCandidate(int i, Rect rect, Rect rect2, Rect rect3) {
        if (!isCandidate(rect, rect2, i)) {
            return false;
        }
        if (!isCandidate(rect, rect3, i) || beamBeats(i, rect, rect2, rect3)) {
            return true;
        }
        if (beamBeats(i, rect, rect3, rect2)) {
            return false;
        }
        int majorAxisDistance = majorAxisDistance(i, rect, rect2);
        int minorAxisDistance = minorAxisDistance(i, rect, rect2);
        int i2 = (majorAxisDistance * 13 * majorAxisDistance) + (minorAxisDistance * minorAxisDistance);
        int majorAxisDistance2 = majorAxisDistance(i, rect, rect3);
        int minorAxisDistance2 = minorAxisDistance(i, rect, rect3);
        return i2 < ((majorAxisDistance2 * 13) * majorAxisDistance2) + (minorAxisDistance2 * minorAxisDistance2);
    }

    public static int majorAxisDistance(int i, Rect rect, Rect rect2) {
        return Math.max(0, majorAxisDistanceRaw(i, rect, rect2));
    }

    public static int majorAxisDistanceToFarEdge(int i, Rect rect, Rect rect2) {
        return Math.max(1, majorAxisDistanceToFarEdgeRaw(i, rect, rect2));
    }
}
