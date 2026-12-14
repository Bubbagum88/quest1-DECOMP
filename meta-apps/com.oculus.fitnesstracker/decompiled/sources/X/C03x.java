package X;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.ProviderInfo;
import android.content.res.XmlResourceParser;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Environment;
import android.os.ParcelFileDescriptor;
import android.text.TextUtils;
import android.webkit.MimeTypeMap;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.xmlpull.v1.XmlPullParserException;

/* renamed from: X.03x, reason: invalid class name */
/* loaded from: classes.dex */
public class C03x extends ContentProvider {
    public static final String ATTR_NAME = "name";
    public static final String ATTR_PATH = "path";
    public static final String DISPLAYNAME_FIELD = "displayName";
    public static final String META_DATA_FILE_PROVIDER_PATHS = "android.support.FILE_PROVIDER_PATHS";
    public static final String TAG_CACHE_PATH = "cache-path";
    public static final String TAG_EXTERNAL = "external-path";
    public static final String TAG_EXTERNAL_CACHE = "external-cache-path";
    public static final String TAG_EXTERNAL_FILES = "external-files-path";
    public static final String TAG_EXTERNAL_MEDIA = "external-media-path";
    public static final String TAG_FILES_PATH = "files-path";
    public static final String TAG_ROOT_PATH = "root-path";
    public C03w mStrategy;
    public static final String[] COLUMNS = {"_display_name", "_size"};
    public static final File DEVICE_ROOT = new File("/");
    public static HashMap sCache = AnonymousClass000.A0j();

    public static File buildPath(File file, String... strArr) {
        for (String str : strArr) {
            if (str != null) {
                file = AnonymousClass001.A0E(file, str);
            }
        }
        return file;
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        return true;
    }

    public static Object[] copyOf(Object[] objArr, int i) {
        Object[] objArr2 = new Object[i];
        System.arraycopy(objArr, 0, objArr2, 0, i);
        return objArr2;
    }

    public static C03w getPathStrategy(Context context, String str) {
        C03w c03w;
        synchronized (sCache) {
            c03w = (C03w) sCache.get(str);
            if (c03w == null) {
                try {
                    c03w = parsePathStrategy(context, str);
                    sCache.put(str, c03w);
                } catch (IOException e) {
                    throw new IllegalArgumentException("Failed to parse android.support.FILE_PROVIDER_PATHS meta-data", e);
                } catch (XmlPullParserException e2) {
                    throw new IllegalArgumentException("Failed to parse android.support.FILE_PROVIDER_PATHS meta-data", e2);
                }
            }
        }
        return c03w;
    }

    public static int modeToMode(String str) {
        if ("r".equals(str)) {
            return 268435456;
        }
        if ("w".equals(str) || "wt".equals(str)) {
            return 738197504;
        }
        if ("wa".equals(str)) {
            return 704643072;
        }
        if ("rw".equals(str)) {
            return 939524096;
        }
        if ("rwt".equals(str)) {
            return 1006632960;
        }
        throw C000200j.A05("Invalid mode: ", str);
    }

    public static C03w parsePathStrategy(Context context, String str) {
        File file;
        String str2;
        File[] externalFilesDirs;
        C0TO c0to = new C0TO(str);
        ProviderInfo resolveContentProvider = context.getPackageManager().resolveContentProvider(str, 128);
        if (resolveContentProvider == null) {
            throw C000200j.A05("Couldn't find meta-data for provider with authority ", str);
        }
        XmlResourceParser loadXmlMetaData = resolveContentProvider.loadXmlMetaData(context.getPackageManager(), META_DATA_FILE_PROVIDER_PATHS);
        if (loadXmlMetaData == null) {
            str2 = "Missing android.support.FILE_PROVIDER_PATHS meta-data";
        } else {
            while (true) {
                int next = loadXmlMetaData.next();
                if (next == 1) {
                    return c0to;
                }
                if (next == 2) {
                    String name = loadXmlMetaData.getName();
                    String attributeValue = loadXmlMetaData.getAttributeValue(null, "name");
                    String attributeValue2 = loadXmlMetaData.getAttributeValue(null, ATTR_PATH);
                    if (TAG_ROOT_PATH.equals(name)) {
                        file = DEVICE_ROOT;
                    } else if (TAG_FILES_PATH.equals(name)) {
                        file = context.getFilesDir();
                    } else if (TAG_CACHE_PATH.equals(name)) {
                        file = context.getCacheDir();
                    } else if (TAG_EXTERNAL.equals(name)) {
                        file = Environment.getExternalStorageDirectory();
                    } else {
                        if (TAG_EXTERNAL_FILES.equals(name)) {
                            externalFilesDirs = context.getExternalFilesDirs(null);
                        } else if (TAG_EXTERNAL_CACHE.equals(name)) {
                            externalFilesDirs = context.getExternalCacheDirs();
                        } else if (TAG_EXTERNAL_MEDIA.equals(name)) {
                            externalFilesDirs = context.getExternalMediaDirs();
                        } else {
                            continue;
                        }
                        if (externalFilesDirs.length > 0) {
                            file = externalFilesDirs[0];
                        } else {
                            continue;
                        }
                    }
                    if (file != null) {
                        File buildPath = buildPath(file, attributeValue2);
                        if (TextUtils.isEmpty(attributeValue)) {
                            str2 = "Name must not be empty";
                            break;
                        }
                        try {
                            c0to.A01.put(attributeValue, buildPath.getCanonicalFile());
                        } catch (IOException e) {
                            throw new IllegalArgumentException(AnonymousClass000.A0O("Failed to resolve canonical path for ", buildPath), e);
                        }
                    } else {
                        continue;
                    }
                }
            }
        }
        throw AnonymousClass000.A0E(str2);
    }

    @Override // android.content.ContentProvider
    public int delete(Uri uri, String str, String[] strArr) {
        return this.mStrategy.A2w(uri).delete() ? 1 : 0;
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        File A2w = this.mStrategy.A2w(uri);
        int lastIndexOf = A2w.getName().lastIndexOf(46);
        if (lastIndexOf < 0) {
            return "application/octet-stream";
        }
        String mimeTypeFromExtension = MimeTypeMap.getSingleton().getMimeTypeFromExtension(A2w.getName().substring(lastIndexOf + 1));
        return mimeTypeFromExtension != null ? mimeTypeFromExtension : "application/octet-stream";
    }

    @Override // android.content.ContentProvider
    public Uri insert(Uri uri, ContentValues contentValues) {
        throw new UnsupportedOperationException("No external inserts");
    }

    @Override // android.content.ContentProvider
    public ParcelFileDescriptor openFile(Uri uri, String str) {
        return ParcelFileDescriptor.open(this.mStrategy.A2w(uri), modeToMode(str));
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        int i;
        File A2w = this.mStrategy.A2w(uri);
        String queryParameter = uri.getQueryParameter(DISPLAYNAME_FIELD);
        if (strArr == null) {
            strArr = COLUMNS;
        }
        int length = strArr.length;
        String[] strArr3 = new String[length];
        Object[] objArr = new Object[length];
        int i2 = 0;
        for (String str3 : strArr) {
            if ("_display_name".equals(str3)) {
                strArr3[i2] = "_display_name";
                i = i2 + 1;
                objArr[i2] = queryParameter == null ? A2w.getName() : queryParameter;
            } else if ("_size".equals(str3)) {
                strArr3[i2] = "_size";
                i = i2 + 1;
                objArr[i2] = Long.valueOf(A2w.length());
            }
            i2 = i;
        }
        String[] copyOf = copyOf(strArr3, i2);
        Object[] copyOf2 = copyOf(objArr, i2);
        MatrixCursor matrixCursor = new MatrixCursor(copyOf, 1);
        matrixCursor.addRow(copyOf2);
        return matrixCursor;
    }

    @Override // android.content.ContentProvider
    public int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw new UnsupportedOperationException("No external updates");
    }

    public static Uri getUriForFile(Context context, String str, File file) {
        C0TO c0to = (C0TO) getPathStrategy(context, str);
        try {
            String canonicalPath = file.getCanonicalPath();
            Map.Entry entry = null;
            Iterator A0m = AnonymousClass000.A0m(c0to.A01);
            while (A0m.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0m);
                String path = ((File) A0p.getValue()).getPath();
                if (canonicalPath.startsWith(path) && (entry == null || path.length() > ((File) entry.getValue()).getPath().length())) {
                    entry = A0p;
                }
            }
            if (entry == null) {
                throw C000200j.A05("Failed to find configured root that contains ", canonicalPath);
            }
            String path2 = ((File) entry.getValue()).getPath();
            boolean endsWith = path2.endsWith("/");
            int length = path2.length();
            if (!endsWith) {
                length++;
            }
            return new Uri.Builder().scheme(FitnessDataContract.SCHEME_NAME).authority(c0to.A00).encodedPath(C000200j.A0F(Uri.encode(AnonymousClass000.A0U(entry)), Uri.encode(canonicalPath.substring(length), "/"), '/')).build();
        } catch (IOException unused) {
            throw AnonymousClass000.A0E(AnonymousClass000.A0O("Failed to resolve canonical path for ", file));
        }
    }

    @Override // android.content.ContentProvider
    public void attachInfo(Context context, ProviderInfo providerInfo) {
        super.attachInfo(context, providerInfo);
        if (providerInfo.exported) {
            throw new SecurityException("Provider must not be exported");
        }
        if (!providerInfo.grantUriPermissions) {
            throw new SecurityException("Provider must grant uri permissions");
        }
        this.mStrategy = getPathStrategy(context, providerInfo.authority.split(";")[0]);
    }

    public static String[] copyOf(String[] strArr, int i) {
        String[] strArr2 = new String[i];
        System.arraycopy(strArr, 0, strArr2, 0, i);
        return strArr2;
    }
}
