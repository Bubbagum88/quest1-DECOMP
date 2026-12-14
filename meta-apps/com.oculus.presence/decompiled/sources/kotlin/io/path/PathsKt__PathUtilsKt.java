package kotlin.io.path;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import X.C02010zW;
import java.net.URI;
import java.nio.file.CopyOption;
import java.nio.file.DirectoryStream;
import java.nio.file.FileStore;
import java.nio.file.FileVisitOption;
import java.nio.file.FileVisitor;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.nio.file.StandardCopyOption;
import java.nio.file.attribute.BasicFileAttributes;
import java.nio.file.attribute.FileAttribute;
import java.nio.file.attribute.FileAttributeView;
import java.nio.file.attribute.FileTime;
import java.nio.file.attribute.PosixFilePermission;
import java.nio.file.attribute.UserPrincipal;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1;
import kotlin.collections.EmptySet;
import kotlin.collections.SetsKt__SetsJVMKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.text.StringsKt__StringsJVMKt;
import kotlin.text.StringsKt__StringsKt;

/* loaded from: classes2.dex */
public class PathsKt__PathUtilsKt extends PathsKt__PathReadWriteKt {
    public static final Path Path(String str) {
        Intrinsics.A03(str, 0);
        Path path = Paths.get(str, new String[0]);
        Intrinsics.A01(path);
        return path;
    }

    public static final Path absolute(Path path) {
        Intrinsics.A03(path, 0);
        Path absolutePath = path.toAbsolutePath();
        Intrinsics.A01(absolutePath);
        return absolutePath;
    }

    public static final String absolutePathString(Path path) {
        Intrinsics.A03(path, 0);
        return path.toAbsolutePath().toString();
    }

    public static final Path createTempDirectory(String str, FileAttribute... fileAttributeArr) {
        Intrinsics.A03(fileAttributeArr, 1);
        Path createTempDirectory = Files.createTempDirectory(str, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createTempDirectory);
        return createTempDirectory;
    }

    public static final Path createTempFile(Path path, String str, String str2, FileAttribute... fileAttributeArr) {
        Intrinsics.A03(fileAttributeArr, 3);
        FileAttribute[] A0F = C02010zW.A0F(fileAttributeArr);
        Path createTempFile = path != null ? Files.createTempFile(path, str, str2, A0F) : Files.createTempFile(str, str2, A0F);
        Intrinsics.A01(createTempFile);
        return createTempFile;
    }

    public static final void deleteExisting(Path path) {
        Intrinsics.A03(path, 0);
        Files.delete(path);
    }

    public static final boolean deleteIfExists(Path path) {
        Intrinsics.A03(path, 0);
        return Files.deleteIfExists(path);
    }

    public static final long fileSize(Path path) {
        Intrinsics.A03(path, 0);
        return Files.size(path);
    }

    public static final FileStore fileStore(Path path) {
        Intrinsics.A03(path, 0);
        FileStore fileStore = Files.getFileStore(path);
        Intrinsics.A01(fileStore);
        return fileStore;
    }

    public static final FileVisitor fileVisitor(Function1 function1) {
        Intrinsics.A03(function1, 0);
        FileVisitorBuilderImpl fileVisitorBuilderImpl = new FileVisitorBuilderImpl();
        function1.invoke(fileVisitorBuilderImpl);
        return fileVisitorBuilderImpl.build();
    }

    public static /* synthetic */ void forEachDirectoryEntry$default(Path path, String str, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "*";
        }
        Intrinsics.A03(path, 0);
        C02000zV.A1M(str, 1, function1);
        DirectoryStream<Path> newDirectoryStream = Files.newDirectoryStream(path, str);
        try {
            Intrinsics.A00(newDirectoryStream);
            Iterator<Path> it = newDirectoryStream.iterator();
            while (it.hasNext()) {
                function1.invoke(it.next());
            }
            newDirectoryStream.close();
        } finally {
        }
    }

    public static final String getExtension(Path path) {
        String obj;
        Intrinsics.A03(path, 0);
        Path fileName = path.getFileName();
        return (fileName == null || (obj = fileName.toString()) == null) ? "" : StringsKt__StringsKt.substringAfterLast(obj, '.', "");
    }

    public static /* synthetic */ void getExtension$annotations(Path path) {
    }

    public static final String getInvariantSeparatorsPath(Path path) {
        Intrinsics.A03(path, 0);
        return getInvariantSeparatorsPathString(path);
    }

    public static /* synthetic */ void getInvariantSeparatorsPath$annotations(Path path) {
    }

    public static final String getInvariantSeparatorsPathString(Path path) {
        Intrinsics.A03(path, 0);
        String separator = path.getFileSystem().getSeparator();
        if (Intrinsics.areEqual(separator, "/")) {
            return path.toString();
        }
        String obj = path.toString();
        Intrinsics.A01(separator);
        return StringsKt__StringsJVMKt.replace(obj, separator, "/", false);
    }

    public static /* synthetic */ void getInvariantSeparatorsPathString$annotations(Path path) {
    }

    public static final String getName(Path path) {
        String obj;
        Intrinsics.A03(path, 0);
        Path fileName = path.getFileName();
        return (fileName == null || (obj = fileName.toString()) == null) ? "" : obj;
    }

    public static /* synthetic */ void getName$annotations(Path path) {
    }

    public static final String getNameWithoutExtension(Path path) {
        String obj;
        Intrinsics.A03(path, 0);
        Path fileName = path.getFileName();
        return (fileName == null || (obj = fileName.toString()) == null) ? "" : StringsKt__StringsKt.substringBeforeLast(obj, ".", obj);
    }

    public static /* synthetic */ void getNameWithoutExtension$annotations(Path path) {
    }

    public static final String getPathString(Path path) {
        Intrinsics.A03(path, 0);
        return path.toString();
    }

    public static /* synthetic */ void getPathString$annotations(Path path) {
    }

    public static final boolean isExecutable(Path path) {
        Intrinsics.A03(path, 0);
        return Files.isExecutable(path);
    }

    public static final boolean isHidden(Path path) {
        Intrinsics.A03(path, 0);
        return Files.isHidden(path);
    }

    public static final boolean isReadable(Path path) {
        Intrinsics.A03(path, 0);
        return Files.isReadable(path);
    }

    public static final boolean isSymbolicLink(Path path) {
        Intrinsics.A03(path, 0);
        return Files.isSymbolicLink(path);
    }

    public static final boolean isWritable(Path path) {
        Intrinsics.A03(path, 0);
        return Files.isWritable(path);
    }

    public static final Path readSymbolicLink(Path path) {
        Intrinsics.A03(path, 0);
        Path readSymbolicLink = Files.readSymbolicLink(path);
        Intrinsics.A01(readSymbolicLink);
        return readSymbolicLink;
    }

    public static final Path toPath(URI uri) {
        Intrinsics.A03(uri, 0);
        Path path = Paths.get(uri);
        Intrinsics.A01(path);
        return path;
    }

    public static /* synthetic */ Object useDirectoryEntries$default(Path path, String str, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "*";
        }
        Intrinsics.A03(path, 0);
        C02000zV.A1M(str, 1, function1);
        DirectoryStream<Path> newDirectoryStream = Files.newDirectoryStream(path, str);
        try {
            Intrinsics.A00(newDirectoryStream);
            Object invoke = function1.invoke(new CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1(newDirectoryStream));
            newDirectoryStream.close();
            return invoke;
        } finally {
        }
    }

    public static /* synthetic */ Path copyTo$default(Path path, Path path2, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        Intrinsics.A03(path, 0);
        Intrinsics.A03(path2, 1);
        CopyOption[] copyOptionArr = z ? new CopyOption[]{StandardCopyOption.REPLACE_EXISTING} : new CopyOption[0];
        Path copy = Files.copy(path, path2, (CopyOption[]) Arrays.copyOf(copyOptionArr, copyOptionArr.length));
        Intrinsics.A01(copy);
        return copy;
    }

    public static /* synthetic */ Path createTempDirectory$default(String str, FileAttribute[] fileAttributeArr, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        Intrinsics.A03(fileAttributeArr, 1);
        Path createTempDirectory = Files.createTempDirectory(str, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createTempDirectory);
        return createTempDirectory;
    }

    public static /* synthetic */ Path createTempFile$default(Path path, String str, String str2, FileAttribute[] fileAttributeArr, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        if ((i & 4) != 0) {
            str2 = null;
        }
        return createTempFile(path, str, str2, fileAttributeArr);
    }

    public static /* synthetic */ List listDirectoryEntries$default(Path path, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "*";
        }
        return listDirectoryEntries(path, str);
    }

    public static /* synthetic */ Path moveTo$default(Path path, Path path2, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        Intrinsics.A03(path, 0);
        Intrinsics.A03(path2, 1);
        CopyOption[] copyOptionArr = z ? new CopyOption[]{StandardCopyOption.REPLACE_EXISTING} : new CopyOption[0];
        Path move = Files.move(path, path2, (CopyOption[]) Arrays.copyOf(copyOptionArr, copyOptionArr.length));
        Intrinsics.A01(move);
        return move;
    }

    public static /* synthetic */ void visitFileTree$default(Path path, int i, boolean z, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = IntCompanionObject.MAX_VALUE;
        }
        if ((i2 & 2) != 0) {
            z = false;
        }
        visitFileTree(path, i, z, function1);
    }

    public static final Path copyTo(Path path, Path path2, boolean z) {
        CopyOption[] copyOptionArr = z ? new CopyOption[]{StandardCopyOption.REPLACE_EXISTING} : new CopyOption[AnonymousClass000.A1Y(path, path2)];
        Path copy = Files.copy(path, path2, (CopyOption[]) Arrays.copyOf(copyOptionArr, copyOptionArr.length));
        Intrinsics.A01(copy);
        return copy;
    }

    public static final Path createDirectories(Path path, FileAttribute... fileAttributeArr) {
        AnonymousClass000.A1L(path, fileAttributeArr);
        Path createDirectories = Files.createDirectories(path, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createDirectories);
        return createDirectories;
    }

    public static final Path createDirectory(Path path, FileAttribute... fileAttributeArr) {
        AnonymousClass000.A1L(path, fileAttributeArr);
        Path createDirectory = Files.createDirectory(path, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createDirectory);
        return createDirectory;
    }

    public static final Path createFile(Path path, FileAttribute... fileAttributeArr) {
        AnonymousClass000.A1L(path, fileAttributeArr);
        Path createFile = Files.createFile(path, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createFile);
        return createFile;
    }

    public static final Path createLinkPointingTo(Path path, Path path2) {
        AnonymousClass000.A1L(path, path2);
        Path createLink = Files.createLink(path, path2);
        Intrinsics.A01(createLink);
        return createLink;
    }

    public static final Path createSymbolicLinkPointingTo(Path path, Path path2, FileAttribute... fileAttributeArr) {
        AnonymousClass000.A1L(path, path2);
        Intrinsics.A03(fileAttributeArr, 2);
        Path createSymbolicLink = Files.createSymbolicLink(path, path2, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createSymbolicLink);
        return createSymbolicLink;
    }

    public static final Path div(Path path, String str) {
        AnonymousClass000.A1L(path, str);
        Path resolve = path.resolve(str);
        Intrinsics.A01(resolve);
        return resolve;
    }

    public static final boolean exists(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        return Files.exists(path, C02000zV.A1b(linkOptionArr));
    }

    public static final Void fileAttributeViewNotAvailable(Path path, Class cls) {
        AnonymousClass000.A1L(path, cls);
        StringBuilder A0m = AnonymousClass000.A0m(cls, "The desired attribute view type ");
        A0m.append(" is not available for the file ");
        A0m.append(path);
        throw AnonymousClass003.A0W(AnonymousClass000.A0l(A0m, '.'));
    }

    public static final /* synthetic */ FileAttributeView fileAttributesView(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final /* synthetic */ FileAttributeView fileAttributesViewOrNull(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final void forEachDirectoryEntry(Path path, String str, Function1 function1) {
        AnonymousClass000.A1L(path, str);
        Intrinsics.A03(function1, 2);
        DirectoryStream<Path> newDirectoryStream = Files.newDirectoryStream(path, str);
        try {
            Intrinsics.A00(newDirectoryStream);
            Iterator<Path> it = newDirectoryStream.iterator();
            while (it.hasNext()) {
                function1.invoke(it.next());
            }
            newDirectoryStream.close();
        } finally {
        }
    }

    public static final Object getAttribute(Path path, String str, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, str);
        Intrinsics.A03(linkOptionArr, 2);
        return Files.getAttribute(path, str, C02000zV.A1b(linkOptionArr));
    }

    public static final FileTime getLastModifiedTime(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        FileTime lastModifiedTime = Files.getLastModifiedTime(path, C02000zV.A1b(linkOptionArr));
        Intrinsics.A01(lastModifiedTime);
        return lastModifiedTime;
    }

    public static final UserPrincipal getOwner(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        return Files.getOwner(path, C02000zV.A1b(linkOptionArr));
    }

    public static final Set getPosixFilePermissions(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        Set<PosixFilePermission> posixFilePermissions = Files.getPosixFilePermissions(path, C02000zV.A1b(linkOptionArr));
        Intrinsics.A01(posixFilePermissions);
        return posixFilePermissions;
    }

    public static final boolean isDirectory(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        return Files.isDirectory(path, C02000zV.A1b(linkOptionArr));
    }

    public static final boolean isRegularFile(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        return Files.isRegularFile(path, C02000zV.A1b(linkOptionArr));
    }

    public static final boolean isSameFileAs(Path path, Path path2) {
        AnonymousClass000.A1L(path, path2);
        return Files.isSameFile(path, path2);
    }

    public static final List listDirectoryEntries(Path path, String str) {
        AnonymousClass000.A1L(path, str);
        DirectoryStream<Path> newDirectoryStream = Files.newDirectoryStream(path, str);
        try {
            Intrinsics.A00(newDirectoryStream);
            List list = CollectionsKt___CollectionsKt.toList(newDirectoryStream);
            newDirectoryStream.close();
            return list;
        } finally {
        }
    }

    public static final Path moveTo(Path path, Path path2, boolean z) {
        CopyOption[] copyOptionArr = z ? new CopyOption[]{StandardCopyOption.REPLACE_EXISTING} : new CopyOption[AnonymousClass000.A1Y(path, path2)];
        Path move = Files.move(path, path2, (CopyOption[]) Arrays.copyOf(copyOptionArr, copyOptionArr.length));
        Intrinsics.A01(move);
        return move;
    }

    public static final boolean notExists(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        return Files.notExists(path, C02000zV.A1b(linkOptionArr));
    }

    public static final /* synthetic */ BasicFileAttributes readAttributes(Path path, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, linkOptionArr);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final Path relativeTo(Path path, Path path2) {
        AnonymousClass000.A1L(path, path2);
        try {
            return PathRelativizer.INSTANCE.tryRelativeTo(path, path2);
        } catch (IllegalArgumentException e) {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(e.getMessage());
            A0z.append("\nthis path: ");
            A0z.append(path);
            A0z.append("\nbase path: ");
            throw new IllegalArgumentException(AnonymousClass000.A0j(path2, A0z), e);
        }
    }

    public static final Path relativeToOrNull(Path path, Path path2) {
        AnonymousClass000.A1L(path, path2);
        try {
            return PathRelativizer.INSTANCE.tryRelativeTo(path, path2);
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public static final Path relativeToOrSelf(Path path, Path path2) {
        AnonymousClass000.A1L(path, path2);
        Path relativeToOrNull = relativeToOrNull(path, path2);
        return relativeToOrNull != null ? relativeToOrNull : path;
    }

    public static final Path setAttribute(Path path, String str, Object obj, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, str);
        Intrinsics.A03(linkOptionArr, 3);
        Path attribute = Files.setAttribute(path, str, obj, C02000zV.A1b(linkOptionArr));
        Intrinsics.A01(attribute);
        return attribute;
    }

    public static final Path setLastModifiedTime(Path path, FileTime fileTime) {
        AnonymousClass000.A1L(path, fileTime);
        Path lastModifiedTime = Files.setLastModifiedTime(path, fileTime);
        Intrinsics.A01(lastModifiedTime);
        return lastModifiedTime;
    }

    public static final Path setOwner(Path path, UserPrincipal userPrincipal) {
        AnonymousClass000.A1L(path, userPrincipal);
        Path owner = Files.setOwner(path, userPrincipal);
        Intrinsics.A01(owner);
        return owner;
    }

    public static final Path setPosixFilePermissions(Path path, Set set) {
        AnonymousClass000.A1L(path, set);
        Path posixFilePermissions = Files.setPosixFilePermissions(path, set);
        Intrinsics.A01(posixFilePermissions);
        return posixFilePermissions;
    }

    public static final Object useDirectoryEntries(Path path, String str, Function1 function1) {
        AnonymousClass000.A1L(path, str);
        Intrinsics.A03(function1, 2);
        DirectoryStream<Path> newDirectoryStream = Files.newDirectoryStream(path, str);
        try {
            Intrinsics.A00(newDirectoryStream);
            Object invoke = function1.invoke(new CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1(newDirectoryStream));
            newDirectoryStream.close();
            return invoke;
        } finally {
        }
    }

    public static final void visitFileTree(Path path, FileVisitor fileVisitor, int i, boolean z) {
        AnonymousClass000.A1L(path, fileVisitor);
        Files.walkFileTree(path, z ? SetsKt__SetsJVMKt.setOf(FileVisitOption.FOLLOW_LINKS) : EmptySet.INSTANCE, i, fileVisitor);
    }

    public static final Sequence walk(Path path, PathWalkOption... pathWalkOptionArr) {
        AnonymousClass000.A1L(path, pathWalkOptionArr);
        return new PathTreeWalk(path, pathWalkOptionArr);
    }

    public static final Path Path(String str, String... strArr) {
        AnonymousClass000.A1L(str, strArr);
        Path path = Paths.get(str, (String[]) Arrays.copyOf(strArr, strArr.length));
        Intrinsics.A01(path);
        return path;
    }

    public static final Path copyTo(Path path, Path path2, CopyOption... copyOptionArr) {
        AnonymousClass000.A1L(path, path2);
        Intrinsics.A03(copyOptionArr, 2);
        Path copy = Files.copy(path, path2, (CopyOption[]) Arrays.copyOf(copyOptionArr, copyOptionArr.length));
        Intrinsics.A01(copy);
        return copy;
    }

    public static final Path createTempDirectory(Path path, String str, FileAttribute... fileAttributeArr) {
        Path createTempDirectory;
        Intrinsics.A03(fileAttributeArr, 2);
        FileAttribute[] A0F = C02010zW.A0F(fileAttributeArr);
        if (path != null) {
            createTempDirectory = Files.createTempDirectory(path, str, A0F);
        } else {
            createTempDirectory = Files.createTempDirectory(str, A0F);
        }
        Intrinsics.A01(createTempDirectory);
        return createTempDirectory;
    }

    public static /* synthetic */ Path createTempDirectory$default(Path path, String str, FileAttribute[] fileAttributeArr, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        return createTempDirectory(path, str, fileAttributeArr);
    }

    public static final Path createTempFile(String str, String str2, FileAttribute... fileAttributeArr) {
        Intrinsics.A03(fileAttributeArr, 2);
        Path createTempFile = Files.createTempFile(str, str2, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createTempFile);
        return createTempFile;
    }

    public static /* synthetic */ Path createTempFile$default(String str, String str2, FileAttribute[] fileAttributeArr, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        if ((i & 2) != 0) {
            str2 = null;
        }
        Intrinsics.A03(fileAttributeArr, 2);
        Path createTempFile = Files.createTempFile(str, str2, C02010zW.A0F(fileAttributeArr));
        Intrinsics.A01(createTempFile);
        return createTempFile;
    }

    public static final Path div(Path path, Path path2) {
        AnonymousClass000.A1L(path, path2);
        Path resolve = path.resolve(path2);
        Intrinsics.A01(resolve);
        return resolve;
    }

    public static final Path moveTo(Path path, Path path2, CopyOption... copyOptionArr) {
        AnonymousClass000.A1L(path, path2);
        Intrinsics.A03(copyOptionArr, 2);
        Path move = Files.move(path, path2, (CopyOption[]) Arrays.copyOf(copyOptionArr, copyOptionArr.length));
        Intrinsics.A01(move);
        return move;
    }

    public static final Map readAttributes(Path path, String str, LinkOption... linkOptionArr) {
        AnonymousClass000.A1L(path, str);
        Intrinsics.A03(linkOptionArr, 2);
        Map<String, Object> readAttributes = Files.readAttributes(path, str, C02000zV.A1b(linkOptionArr));
        Intrinsics.A01(readAttributes);
        return readAttributes;
    }

    public static final void visitFileTree(Path path, int i, boolean z, Function1 function1) {
        Intrinsics.A03(path, 0);
        Intrinsics.A03(function1, 3);
        visitFileTree(path, fileVisitor(function1), i, z);
    }

    public static /* synthetic */ void visitFileTree$default(Path path, FileVisitor fileVisitor, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = IntCompanionObject.MAX_VALUE;
        }
        if ((i2 & 4) != 0) {
            z = false;
        }
        visitFileTree(path, fileVisitor, i, z);
    }
}
