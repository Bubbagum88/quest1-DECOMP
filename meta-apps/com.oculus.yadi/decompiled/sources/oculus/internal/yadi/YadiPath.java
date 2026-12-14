package oculus.internal.yadi;

import android.content.pm.ApplicationInfo;
import android.net.Uri;
import android.os.Environment;
import android.os.UserHandle;
import android.system.StructStat;
import android.util.Log;
import com.oculus.os.yadi.RemoteResource;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Optional;
import java.util.function.BiFunction;
import java.util.function.Function;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class YadiPath {
    private static volatile MountInfo EXT_STORAGE;
    private static volatile Map<Long, List<MountInfo>> MOUNTS;
    private static final Pattern OCTAL = Pattern.compile("(\\\\[0-7]{3})");

    static {
        refreshMountInfo();
    }

    static boolean isInvalidTmpFile(String str, RemoteResource remoteResource) {
        StringBuilder sb = new StringBuilder();
        sb.append(remoteResource.resourceId);
        sb.append("-");
        return str.startsWith(sb.toString()) && str.endsWith(".tmp") && !str.equals(forDownload(remoteResource));
    }

    static String forDownload(String str, String str2) {
        return str + "-" + str2 + ".tmp";
    }

    static String forDownload(RemoteResource remoteResource) {
        return forDownload(remoteResource.resourceId, Utils.hexString(remoteResource.digest));
    }

    static boolean isRelativePath(String str, String str2) {
        return str2.startsWith(str) && (str2.length() == str.length() || str2.charAt(str.length()) == '/');
    }

    static MountInfo mountPointForFile(File file) throws IOException {
        String file2 = file.toString();
        MountInfo mountInfo = null;
        StructStat structStat = null;
        IOException e = null;
        while (file != null && structStat == null) {
            try {
                structStat = Os.stat(file.toString());
            } catch (IOException e2) {
                e = e2;
            }
            file = file.getParentFile();
        }
        if (structStat == null) {
            throw e;
        }
        Map<Long, List<MountInfo>> map = MOUNTS;
        for (MountInfo mountInfo2 : map.getOrDefault(Long.valueOf(structStat.st_dev), map.getOrDefault(Long.valueOf(structStat.st_rdev), Collections.EMPTY_LIST))) {
            if (isRelativePath(mountInfo2.mountPoint, file2) && (mountInfo == null || mountInfo2.mountPoint.startsWith(mountInfo.mountPoint))) {
                mountInfo = mountInfo2;
            }
        }
        return mountInfo;
    }

    static String handleSdcardFsObbAbsurdity(String str) {
        final String[] split = str.split("/", 4);
        return (String) maybeGetUserIdFromObbPath(split).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$YadiPath$Das6x0rJ3sZkm5FFZV9yRQTBwZs
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return YadiPath.lambda$handleSdcardFsObbAbsurdity$0(split, (Integer) obj);
            }
        }).orElse(str);
    }

    static /* synthetic */ String lambda$handleSdcardFsObbAbsurdity$0(String[] strArr, Integer num) {
        return "/" + strArr[3];
    }

    private static Optional<Integer> maybeGetUserIdFromObbPath(String[] strArr) {
        if (strArr.length < 4) {
            return Optional.empty();
        }
        try {
            int parseInt = Integer.parseInt(strArr[1]);
            if ("Android".equals(strArr[2]) && ("obb".equals(strArr[3]) || strArr[3].startsWith("obb/"))) {
                return Optional.of(Integer.valueOf(parseInt));
            }
        } catch (NumberFormatException unused) {
        }
        return Optional.empty();
    }

    static MountInfo resolveBindMount(MountInfo mountInfo) {
        if ("/".equals(mountInfo.root)) {
            return mountInfo;
        }
        for (MountInfo mountInfo2 : MOUNTS.get(Long.valueOf(mountInfo.devId))) {
            if ("/".equals(mountInfo2.root)) {
                return mountInfo2;
            }
        }
        return mountInfo;
    }

    static File directFile(File file) throws IOException {
        MountInfo mountPointForFile = mountPointForFile(file);
        if (mountPointForFile == null || !mountPointForFile.isEmulatedOrBound()) {
            return file;
        }
        MountInfo resolveBindMount = resolveBindMount(mountPointForFile);
        String substring = file.toString().substring(mountPointForFile.mountPoint.length());
        if ("sdcardfs".equals(mountPointForFile.fsType)) {
            String handleSdcardFsObbAbsurdity = handleSdcardFsObbAbsurdity(substring);
            if ("/".equals(mountPointForFile.root)) {
                return new File(resolveBindMount.mountSource + handleSdcardFsObbAbsurdity);
            }
            return new File(resolveBindMount.mountSource + mountPointForFile.root + handleSdcardFsObbAbsurdity);
        }
        return new File(resolveBindMount.mountPoint + mountPointForFile.root + substring);
    }

    static String removeOctalChars(String str) {
        Matcher matcher = OCTAL.matcher(str);
        StringBuffer stringBuffer = null;
        while (matcher.find()) {
            if (stringBuffer == null) {
                stringBuffer = new StringBuffer();
            }
            int i = 0;
            for (int i2 = 1; i2 < 4; i2++) {
                i = (i << 3) + Character.digit(matcher.group(0).charAt(i2), 10);
            }
            matcher.appendReplacement(stringBuffer, new String(Character.toChars(i)));
        }
        return stringBuffer == null ? str : matcher.appendTail(stringBuffer).toString();
    }

    static boolean isExternalStorage(File file) throws IOException {
        return mountPointForFile(file) == EXT_STORAGE;
    }

    static File forAsset(UserHandle userHandle, ApplicationInfo applicationInfo, Uri uri) {
        if (!"sandbox".equalsIgnoreCase(uri.getScheme())) {
            throw new IllegalArgumentException("Invalid URI");
        }
        String host = uri.getHost();
        File file = null;
        int identifier = userHandle.getIdentifier();
        if (identifier < 0) {
            identifier = UserHandle.myUserId();
        }
        ApplicationInfo applicationInfo2 = new ApplicationInfo(applicationInfo);
        applicationInfo2.initForUser(identifier);
        Environment.UserEnvironment userEnvironment = new Environment.UserEnvironment(identifier);
        if ("app".equalsIgnoreCase(host)) {
            file = new File(applicationInfo2.sourceDir).getParentFile();
        } else if ("app-priv".equalsIgnoreCase(host)) {
            file = new File(applicationInfo2.dataDir);
        } else if ("app-pub".equalsIgnoreCase(host)) {
            file = userEnvironment.buildExternalStorageAppFilesDirs(applicationInfo2.packageName)[0];
        } else if ("app-ext".equalsIgnoreCase(host)) {
            file = userEnvironment.buildExternalStorageAppObbDirs(applicationInfo2.packageName)[0];
        } else if ("app-media".equalsIgnoreCase(host)) {
            file = userEnvironment.buildExternalStorageAppMediaDirs(applicationInfo2.packageName)[0];
        } else if ("shared".equalsIgnoreCase(host)) {
            file = userEnvironment.getExternalStorageDirectory();
        }
        if (file == null) {
            throw new IllegalArgumentException("Unknown host: " + host);
        }
        for (String str : uri.getPathSegments()) {
            if (str.indexOf(47) != -1 || str.indexOf(0) != -1) {
                throw new IllegalArgumentException("Illegal character in path");
            }
            file = new File(file, str);
        }
        return file;
    }

    public static void refreshMountInfo() {
        MountInfo mountInfo;
        MOUNTS = readMountInfo();
        try {
            mountInfo = mountPointForFile(Environment.getExternalStorageDirectory());
        } catch (Exception e) {
            Log.e("YadiPath", "Exception loading external storage stat", e);
            mountInfo = null;
        }
        EXT_STORAGE = mountInfo;
    }

    private static Pattern createMountInfoPattern() {
        return Pattern.compile("^(\\d+) (\\d+) (\\d+):(\\d+) (\\S+) (\\S+) (\\S+) (?:(?:\\w+)(?::\\S+)\\s)*- (\\S+) (\\S+) \\S+$", 0);
    }

    static MountInfo parseMountInfoLine(String str, Pattern pattern) throws IOException {
        if (pattern == null) {
            pattern = createMountInfoPattern();
        }
        Matcher matcher = pattern.matcher(str);
        if (!matcher.matches()) {
            throw new IOException("Unable to parse mountinfo");
        }
        return new MountInfo(Integer.parseInt(matcher.group(1)), Integer.parseInt(matcher.group(2)), Integer.parseInt(matcher.group(3)), Integer.parseInt(matcher.group(4)), removeOctalChars(matcher.group(5)), matcher.group(8), removeOctalChars(matcher.group(6)), removeOctalChars(matcher.group(9)));
    }

    static Map<Long, List<MountInfo>> readMountInfo() {
        HashMap hashMap = new HashMap();
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader("/proc/self/mountinfo"));
            try {
                Pattern createMountInfoPattern = createMountInfoPattern();
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        break;
                    }
                    MountInfo parseMountInfoLine = parseMountInfoLine(readLine, createMountInfoPattern);
                    List list = (List) hashMap.get(Long.valueOf(parseMountInfoLine.devId));
                    if (list == null) {
                        list = new ArrayList();
                    }
                    list.add(parseMountInfoLine);
                    hashMap.put(Long.valueOf(parseMountInfoLine.devId), list);
                }
                bufferedReader.close();
            } finally {
            }
        } catch (Exception e) {
            Log.e("YadiPath", "Exception reading mount info", e);
        }
        hashMap.replaceAll(new BiFunction() { // from class: oculus.internal.yadi.-$$Lambda$YadiPath$zvaGT8rv_NBfDDQsfIfMHXqBF7o
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                List unmodifiableList;
                unmodifiableList = Collections.unmodifiableList((List) obj2);
                return unmodifiableList;
            }
        });
        return Collections.unmodifiableMap(hashMap);
    }

    static class MountInfo {
        final long devId;
        final long devMajor;
        final String fsType;
        final int mountId;
        final String mountPoint;
        final String mountSource;
        final int parentId;
        final String root;

        public String toString() {
            return "MountInfo{at=" + this.mountPoint + " from=" + this.mountSource + " on=" + this.devId + " type=" + this.fsType + "}";
        }

        public boolean isEmulatedOrBound() {
            return "sdcardfs".equals(this.fsType) || !"/".equals(this.root);
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof MountInfo)) {
                return false;
            }
            MountInfo mountInfo = (MountInfo) obj;
            return mountInfo.mountId == this.mountId && mountInfo.parentId == this.parentId && mountInfo.devMajor == this.devMajor && mountInfo.devId == this.devId && Objects.equals(mountInfo.root, this.root) && Objects.equals(mountInfo.fsType, this.fsType) && Objects.equals(mountInfo.mountPoint, this.mountPoint) && Objects.equals(mountInfo.mountSource, this.mountSource);
        }

        MountInfo(int i, int i2, long j, long j2, String str, String str2, String str3, String str4) {
            this.mountId = i;
            this.parentId = i2;
            this.devId = Os.makedev(j, j2);
            this.devMajor = j;
            this.root = str;
            this.fsType = str2;
            this.mountPoint = str3;
            this.mountSource = str4;
        }
    }
}
