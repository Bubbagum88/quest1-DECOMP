package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.io.File;
import java.util.Iterator;
import java.util.List;
import kotlin.collections.EmptyList;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__StringsKt;

/* loaded from: classes.dex */
public class FilesKt__FilePathComponentsKt {
    public static final File getRoot(File file) {
        Intrinsics.A03(file, 0);
        return AnonymousClass002.A0d(getRootName(file));
    }

    public static final String getRootName(File file) {
        Intrinsics.A03(file, 0);
        String path = file.getPath();
        Intrinsics.A01(path);
        String path2 = file.getPath();
        Intrinsics.A01(path2);
        return AnonymousClass001.A0v(path, 0, getRootLength$FilesKt__FilePathComponentsKt(path2));
    }

    public static final boolean isRooted(File file) {
        Intrinsics.A03(file, 0);
        String path = file.getPath();
        Intrinsics.A01(path);
        return AnonymousClass000.A1U(getRootLength$FilesKt__FilePathComponentsKt(path));
    }

    public static final File subPath(File file, int i, int i2) {
        Intrinsics.A03(file, 0);
        return toComponents(file).subPath(i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v3, types: [kotlin.collections.EmptyList] */
    public static final FilePathComponents toComponents(File file) {
        ?? A0w;
        Intrinsics.A03(file, 0);
        String path = file.getPath();
        Intrinsics.A01(path);
        int rootLength$FilesKt__FilePathComponentsKt = getRootLength$FilesKt__FilePathComponentsKt(path);
        String A0v = AnonymousClass001.A0v(path, 0, rootLength$FilesKt__FilePathComponentsKt);
        String A0r = AnonymousClass002.A0r(path, rootLength$FilesKt__FilePathComponentsKt);
        if (A0r.length() == 0) {
            A0w = EmptyList.INSTANCE;
        } else {
            List split = StringsKt__StringsKt.split((CharSequence) A0r, new char[]{File.separatorChar}, false, 0);
            A0w = AnonymousClass000.A0w(AnonymousClass001.A05(split));
            Iterator it = split.iterator();
            while (it.hasNext()) {
                A0w.add(AnonymousClass002.A0d(AnonymousClass001.A0y(it)));
            }
        }
        return new FilePathComponents(AnonymousClass002.A0d(A0v), A0w);
    }

    public static final int getRootLength$FilesKt__FilePathComponentsKt(String str) {
        int indexOf;
        char c = File.separatorChar;
        int indexOf2 = StringsKt__StringsKt.indexOf((CharSequence) str, c, 0, false);
        if (indexOf2 == 0) {
            int length = str.length();
            if (length <= 1 || str.charAt(1) != c || (indexOf = StringsKt__StringsKt.indexOf((CharSequence) str, c, 2, false)) < 0) {
                return 1;
            }
            indexOf2 = StringsKt__StringsKt.indexOf((CharSequence) str, c, indexOf + 1, false);
            if (indexOf2 < 0) {
                return length;
            }
        } else if (indexOf2 <= 0 || str.charAt(indexOf2 - 1) != ':') {
            if (indexOf2 == -1 && StringsKt__StringsKt.endsWith((CharSequence) str, ':', false)) {
                return str.length();
            }
            return 0;
        }
        return indexOf2 + 1;
    }
}
