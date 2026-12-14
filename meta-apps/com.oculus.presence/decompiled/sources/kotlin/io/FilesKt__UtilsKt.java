package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Unit;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__StringsKt;

/* loaded from: classes.dex */
public class FilesKt__UtilsKt extends FilesKt__FileTreeWalkKt {
    public static final boolean copyRecursively(File file, File file2, boolean z, final Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(file, file2);
        Intrinsics.A03(function2, 3);
        if (!file.exists()) {
            return function2.invoke(file, new NoSuchFileException(file, null, "The source file doesn't exist.")) != OnErrorAction.TERMINATE;
        }
        try {
            FileWalkDirection fileWalkDirection = FileWalkDirection.TOP_DOWN;
            AnonymousClass000.A1L(file, fileWalkDirection);
            Iterator it = new FileTreeWalk(file, fileWalkDirection).onFail(new Function2() { // from class: kotlin.io.FilesKt__UtilsKt$copyRecursively$2
                {
                    super(2);
                }

                public final void invoke(File file3, IOException iOException) {
                    AnonymousClass000.A1L(file3, iOException);
                    if (Function2.this.invoke(file3, iOException) == OnErrorAction.TERMINATE) {
                        throw new TerminateException(file3);
                    }
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    invoke((File) obj, (IOException) obj2);
                    return Unit.INSTANCE;
                }
            }).iterator();
            while (it.hasNext()) {
                File file3 = (File) it.next();
                if (file3.exists()) {
                    File A0g = AnonymousClass001.A0g(file2, toRelativeString(file3, file));
                    if (A0g.exists() && (!file3.isDirectory() || !A0g.isDirectory())) {
                        if (z) {
                            if (A0g.isDirectory()) {
                                if (!deleteRecursively(A0g)) {
                                }
                            } else if (!A0g.delete()) {
                            }
                        }
                        if (function2.invoke(A0g, new FileAlreadyExistsException(file3, A0g, "The destination file already exists.")) == OnErrorAction.TERMINATE) {
                            return false;
                        }
                    }
                    if (file3.isDirectory()) {
                        A0g.mkdirs();
                    } else {
                        copyTo(file3, A0g, z, 8192);
                        if (A0g.length() != file3.length() && function2.invoke(file3, AnonymousClass002.A0e("Source file wasn't copied completely, length of destination file differs.")) == OnErrorAction.TERMINATE) {
                            return false;
                        }
                    }
                } else if (function2.invoke(file3, new NoSuchFileException(file3, null, "The source file doesn't exist.")) == OnErrorAction.TERMINATE) {
                    return false;
                }
            }
            return A1Z;
        } catch (TerminateException unused) {
            return false;
        }
    }

    public static final File createTempDir(String str, String str2, File file) {
        Intrinsics.A03(str, 0);
        File createTempFile = File.createTempFile(str, str2, file);
        createTempFile.delete();
        if (createTempFile.mkdir()) {
            return createTempFile;
        }
        throw AnonymousClass002.A0e(AnonymousClass000.A0l(AnonymousClass000.A0m(createTempFile, "Unable to create temporary directory "), '.'));
    }

    public static final File createTempFile(String str, String str2, File file) {
        Intrinsics.A03(str, 0);
        File createTempFile = File.createTempFile(str, str2, file);
        Intrinsics.A01(createTempFile);
        return createTempFile;
    }

    public static final boolean deleteRecursively(File file) {
        Intrinsics.A03(file, 0);
        FileWalkDirection fileWalkDirection = FileWalkDirection.BOTTOM_UP;
        AnonymousClass000.A1L(file, fileWalkDirection);
        Iterator it = new FileTreeWalk(file, fileWalkDirection).iterator();
        while (true) {
            boolean z = true;
            while (it.hasNext()) {
                File file2 = (File) it.next();
                if (file2.delete() || !file2.exists()) {
                    if (z) {
                        break;
                    }
                }
                z = false;
            }
            return z;
        }
    }

    public static final String getExtension(File file) {
        Intrinsics.A03(file, 0);
        String name = file.getName();
        Intrinsics.A01(name);
        return StringsKt__StringsKt.substringAfterLast(name, '.', "");
    }

    public static final String getInvariantSeparatorsPath(File file) {
        Intrinsics.A03(file, 0);
        char c = File.separatorChar;
        String path = file.getPath();
        if (c != '/') {
            Intrinsics.A01(path);
            path = path.replace(c, '/');
        }
        Intrinsics.A01(path);
        return path;
    }

    public static final String getNameWithoutExtension(File file) {
        Intrinsics.A03(file, 0);
        String name = file.getName();
        Intrinsics.A01(name);
        return StringsKt__StringsKt.substringBeforeLast(name, ".", name);
    }

    public static final File normalize(File file) {
        Intrinsics.A03(file, 0);
        FilePathComponents components = FilesKt__FilePathComponentsKt.toComponents(file);
        File file2 = components.root;
        List normalize$FilesKt__UtilsKt = normalize$FilesKt__UtilsKt(components.segments);
        String str = File.separator;
        Intrinsics.A02(str);
        return resolve(file2, CollectionsKt___CollectionsKt.joinToString(normalize$FilesKt__UtilsKt, str, "", "", -1, "...", null));
    }

    public static /* synthetic */ File createTempDir$default(String str, String str2, File file, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "tmp";
        }
        if ((i & 2) != 0) {
            str2 = null;
        }
        if ((i & 4) != 0) {
            file = null;
        }
        return createTempDir(str, str2, file);
    }

    public static /* synthetic */ File createTempFile$default(String str, String str2, File file, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "tmp";
        }
        if ((i & 2) != 0) {
            str2 = null;
        }
        if ((i & 4) != 0) {
            file = null;
        }
        return createTempFile(str, str2, file);
    }

    public static /* synthetic */ boolean copyRecursively$default(File file, File file2, boolean z, Function2 function2, int i, Object obj) {
        boolean A1T = AnonymousClass002.A1T(i, z);
        if ((i & 4) != 0) {
            function2 = new Function2() { // from class: kotlin.io.FilesKt__UtilsKt$copyRecursively$1
                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3) {
                    Throwable th = (Throwable) obj3;
                    Intrinsics.A03(th, 1);
                    throw th;
                }

                public final Void invoke(File file3, IOException iOException) {
                    Intrinsics.A03(iOException, 1);
                    throw iOException;
                }
            };
        }
        return copyRecursively(file, file2, A1T, function2);
    }

    public static final File copyTo(File file, File file2, boolean z, int i) {
        AnonymousClass000.A1L(file, file2);
        if (!file.exists()) {
            throw new NoSuchFileException(file, null, "The source file doesn't exist.");
        }
        if (file2.exists()) {
            if (!z) {
                throw new FileAlreadyExistsException(file, file2, "The destination file already exists.");
            }
            if (!file2.delete()) {
                throw new FileAlreadyExistsException(file, file2, "Tried to overwrite the destination, but failed to delete it.");
            }
        }
        if (!file.isDirectory()) {
            File parentFile = file2.getParentFile();
            if (parentFile != null) {
                parentFile.mkdirs();
            }
            FileInputStream A0K = AnonymousClass003.A0K(file);
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(file2);
                try {
                    ByteStreamsKt.copyTo(A0K, fileOutputStream, i);
                    fileOutputStream.close();
                    A0K.close();
                } finally {
                }
            } finally {
            }
        } else if (!file2.mkdirs()) {
            throw new FileSystemException(file, file2, "Failed to create target directory.");
        }
        return file2;
    }

    public static /* synthetic */ File copyTo$default(File file, File file2, boolean z, int i, int i2, Object obj) {
        boolean A1T = AnonymousClass002.A1T(i2, z);
        if ((i2 & 4) != 0) {
            i = 8192;
        }
        copyTo(file, file2, A1T, i);
        return file2;
    }

    public static final boolean endsWith(File file, File file2) {
        AnonymousClass000.A1L(file, file2);
        FilePathComponents components = FilesKt__FilePathComponentsKt.toComponents(file);
        FilePathComponents components2 = FilesKt__FilePathComponentsKt.toComponents(file2);
        if (components2.isRooted()) {
            return file.equals(file2);
        }
        int size = components.segments.size() - components2.segments.size();
        if (size < 0) {
            return false;
        }
        List list = components.segments;
        return list.subList(size, list.size()).equals(components2.segments);
    }

    public static final List normalize$FilesKt__UtilsKt(List list) {
        ArrayList A0w = AnonymousClass000.A0w(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            File file = (File) it.next();
            String name = file.getName();
            if (!Intrinsics.areEqual(name, ".")) {
                if (!Intrinsics.areEqual(name, "..") || A0w.isEmpty() || Intrinsics.areEqual(((File) CollectionsKt___CollectionsKt.last((List) A0w)).getName(), "..")) {
                    A0w.add(file);
                } else {
                    A0w.remove(A0w.size() - 1);
                }
            }
        }
        return A0w;
    }

    public static final File relativeTo(File file, File file2) {
        AnonymousClass000.A1L(file, file2);
        return AnonymousClass002.A0d(toRelativeString(file, file2));
    }

    public static final File relativeToOrNull(File file, File file2) {
        AnonymousClass000.A1L(file, file2);
        String relativeStringOrNull$FilesKt__UtilsKt = toRelativeStringOrNull$FilesKt__UtilsKt(file, file2);
        if (relativeStringOrNull$FilesKt__UtilsKt != null) {
            return AnonymousClass002.A0d(relativeStringOrNull$FilesKt__UtilsKt);
        }
        return null;
    }

    public static final File relativeToOrSelf(File file, File file2) {
        AnonymousClass000.A1L(file, file2);
        String relativeStringOrNull$FilesKt__UtilsKt = toRelativeStringOrNull$FilesKt__UtilsKt(file, file2);
        return relativeStringOrNull$FilesKt__UtilsKt != null ? AnonymousClass002.A0d(relativeStringOrNull$FilesKt__UtilsKt) : file;
    }

    public static final File resolve(File file, File file2) {
        StringBuilder A0n;
        boolean A1Y = AnonymousClass000.A1Y(file, file2);
        if (FilesKt__FilePathComponentsKt.isRooted(file2)) {
            return file2;
        }
        String A0u = AnonymousClass001.A0u(file);
        if (A0u.length() != 0) {
            char c = File.separatorChar;
            if (!StringsKt__StringsKt.endsWith(A0u, c, A1Y)) {
                A0n = AnonymousClass000.A0n(A0u);
                A0n.append(c);
                return AnonymousClass002.A0d(AnonymousClass000.A0j(file2, A0n));
            }
        }
        A0n = AnonymousClass000.A0n(A0u);
        return AnonymousClass002.A0d(AnonymousClass000.A0j(file2, A0n));
    }

    public static final File resolveSibling(File file, File file2) {
        File subPath;
        boolean A1Y = AnonymousClass000.A1Y(file, file2);
        FilePathComponents components = FilesKt__FilePathComponentsKt.toComponents(file);
        if (components.segments.size() == 0) {
            subPath = AnonymousClass002.A0d("..");
        } else {
            subPath = components.subPath(A1Y ? 1 : 0, AnonymousClass002.A0M(components.segments));
        }
        return resolve(resolve(components.root, subPath), file2);
    }

    public static final boolean startsWith(File file, File file2) {
        boolean A1Y = AnonymousClass000.A1Y(file, file2);
        FilePathComponents components = FilesKt__FilePathComponentsKt.toComponents(file);
        FilePathComponents components2 = FilesKt__FilePathComponentsKt.toComponents(file2);
        if (!Intrinsics.areEqual(components.root, components2.root)) {
            return A1Y;
        }
        if (components.segments.size() < components2.segments.size()) {
            return false;
        }
        return components.segments.subList(A1Y ? 1 : 0, components2.segments.size()).equals(components2.segments);
    }

    public static final String toRelativeString(File file, File file2) {
        AnonymousClass000.A1L(file, file2);
        String relativeStringOrNull$FilesKt__UtilsKt = toRelativeStringOrNull$FilesKt__UtilsKt(file, file2);
        if (relativeStringOrNull$FilesKt__UtilsKt != null) {
            return relativeStringOrNull$FilesKt__UtilsKt;
        }
        StringBuilder A0m = AnonymousClass000.A0m(file, "this and base files have different roots: ");
        A0m.append(" and ");
        A0m.append(file2);
        throw AnonymousClass000.A0Y(A0m);
    }

    public static final String toRelativeStringOrNull$FilesKt__UtilsKt(File file, File file2) {
        FilePathComponents normalize$FilesKt__UtilsKt = normalize$FilesKt__UtilsKt(FilesKt__FilePathComponentsKt.toComponents(file));
        FilePathComponents normalize$FilesKt__UtilsKt2 = normalize$FilesKt__UtilsKt(FilesKt__FilePathComponentsKt.toComponents(file2));
        if (Intrinsics.areEqual(normalize$FilesKt__UtilsKt.root, normalize$FilesKt__UtilsKt2.root)) {
            int size = normalize$FilesKt__UtilsKt2.segments.size();
            int size2 = normalize$FilesKt__UtilsKt.segments.size();
            int i = 0;
            int min = Math.min(size2, size);
            while (i < min && Intrinsics.areEqual(normalize$FilesKt__UtilsKt.segments.get(i), normalize$FilesKt__UtilsKt2.segments.get(i))) {
                i++;
            }
            StringBuilder A0z = AnonymousClass001.A0z();
            int i2 = size - 1;
            if (i <= i2) {
                while (!Intrinsics.areEqual(((File) normalize$FilesKt__UtilsKt2.segments.get(i2)).getName(), "..")) {
                    A0z.append("..");
                    if (i2 != i) {
                        A0z.append(File.separatorChar);
                    }
                    if (i2 != i) {
                        i2--;
                    }
                }
            }
            if (i < size2) {
                if (i < size) {
                    A0z.append(File.separatorChar);
                }
                List drop = CollectionsKt___CollectionsKt.drop(normalize$FilesKt__UtilsKt.segments, i);
                String str = File.separator;
                Intrinsics.A02(str);
                CollectionsKt___CollectionsKt.joinTo(drop, A0z, str, "", "", -1, "...", null);
            }
            return A0z.toString();
        }
        return null;
    }

    public static final boolean endsWith(File file, String str) {
        AnonymousClass000.A1L(file, str);
        return endsWith(file, AnonymousClass002.A0d(str));
    }

    public static final FilePathComponents normalize$FilesKt__UtilsKt(FilePathComponents filePathComponents) {
        return new FilePathComponents(filePathComponents.root, normalize$FilesKt__UtilsKt(filePathComponents.segments));
    }

    public static final File resolve(File file, String str) {
        AnonymousClass000.A1L(file, str);
        return resolve(file, AnonymousClass002.A0d(str));
    }

    public static final File resolveSibling(File file, String str) {
        AnonymousClass000.A1L(file, str);
        return resolveSibling(file, AnonymousClass002.A0d(str));
    }

    public static final boolean startsWith(File file, String str) {
        AnonymousClass000.A1L(file, str);
        return startsWith(file, AnonymousClass002.A0d(str));
    }
}
