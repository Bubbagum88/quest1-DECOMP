package androidx.core.content;

import android.annotation.SuppressLint;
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
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.FacebookSdk;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05F;
import kotlin.C06980nK;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public class FileProvider extends ContentProvider {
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
    public C05F mStrategy;
    public static final String[] COLUMNS = {"_display_name", "_size"};
    public static final File DEVICE_ROOT = AnonymousClass000.A0D("/");

    @GuardedBy("sCache")
    public static HashMap<String, C05F> sCache = AnonymousClass000.A0l();

    public static File buildPath(File file, String... strArr) {
        for (String str : strArr) {
            if (str != null) {
                file = AnonymousClass000.A0C(file, str);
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

    public static C05F getPathStrategy(Context context, String str) {
        C05F pathStrategy;
        synchronized (sCache) {
            pathStrategy = sCache.get(str);
            if (pathStrategy == null) {
                try {
                    pathStrategy = parsePathStrategy(context, str);
                    sCache.put(str, pathStrategy);
                } catch (IOException e) {
                    throw new IllegalArgumentException("Failed to parse android.support.FILE_PROVIDER_PATHS meta-data", e);
                } catch (XmlPullParserException e2) {
                    throw new IllegalArgumentException("Failed to parse android.support.FILE_PROVIDER_PATHS meta-data", e2);
                }
            }
        }
        return pathStrategy;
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
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Invalid mode: ")));
    }

    public static C05F parsePathStrategy(Context context, String str) throws XmlPullParserException, IOException {
        String strA0U;
        File filesDir;
        File[] externalFilesDirs;
        C06980nK c06980nK = new C06980nK(str);
        ProviderInfo providerInfoResolveContentProvider = context.getPackageManager().resolveContentProvider(str, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        if (providerInfoResolveContentProvider != null) {
            XmlResourceParser xmlResourceParserLoadXmlMetaData = providerInfoResolveContentProvider.loadXmlMetaData(context.getPackageManager(), META_DATA_FILE_PROVIDER_PATHS);
            if (xmlResourceParserLoadXmlMetaData == null) {
                strA0U = "Missing android.support.FILE_PROVIDER_PATHS meta-data";
            } else {
                while (true) {
                    int next = xmlResourceParserLoadXmlMetaData.next();
                    if (next == 1) {
                        return c06980nK;
                    }
                    if (next == 2) {
                        String name = xmlResourceParserLoadXmlMetaData.getName();
                        String attributeValue = xmlResourceParserLoadXmlMetaData.getAttributeValue(null, "name");
                        String attributeValue2 = xmlResourceParserLoadXmlMetaData.getAttributeValue(null, "path");
                        if (TAG_ROOT_PATH.equals(name)) {
                            filesDir = DEVICE_ROOT;
                        } else if (TAG_FILES_PATH.equals(name)) {
                            filesDir = context.getFilesDir();
                        } else if (TAG_CACHE_PATH.equals(name)) {
                            filesDir = context.getCacheDir();
                        } else if (TAG_EXTERNAL.equals(name)) {
                            filesDir = Environment.getExternalStorageDirectory();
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
                                filesDir = externalFilesDirs[0];
                            } else {
                                continue;
                            }
                        }
                        if (filesDir != null) {
                            File fileBuildPath = buildPath(filesDir, attributeValue2);
                            if (TextUtils.isEmpty(attributeValue)) {
                                strA0U = "Name must not be empty";
                                break;
                            }
                            try {
                                c06980nK.A01.put(attributeValue, fileBuildPath.getCanonicalFile());
                            } catch (IOException e) {
                                throw new IllegalArgumentException(AnonymousClass000.A0T("Failed to resolve canonical path for ", fileBuildPath), e);
                            }
                        } else {
                            continue;
                        }
                    }
                }
            }
        } else {
            strA0U = AnonymousClass000.A0U(str, AnonymousClass000.A0e("Couldn't find meta-data for provider with authority "));
        }
        throw AnonymousClass000.A0H(strA0U);
    }

    @Override // android.content.ContentProvider
    public int delete(@NonNull Uri uri, @Nullable String str, @Nullable String[] strArr) {
        return this.mStrategy.A2s(uri).delete() ? 1 : 0;
    }

    @Override // android.content.ContentProvider
    public String getType(@NonNull Uri uri) {
        File fileA2s = this.mStrategy.A2s(uri);
        int iLastIndexOf = fileA2s.getName().lastIndexOf(46);
        if (iLastIndexOf < 0) {
            return "application/octet-stream";
        }
        String mimeTypeFromExtension = MimeTypeMap.getSingleton().getMimeTypeFromExtension(fileA2s.getName().substring(iLastIndexOf + 1));
        return mimeTypeFromExtension != null ? mimeTypeFromExtension : "application/octet-stream";
    }

    @Override // android.content.ContentProvider
    public Uri insert(@NonNull Uri uri, ContentValues contentValues) {
        throw new UnsupportedOperationException("No external inserts");
    }

    @Override // android.content.ContentProvider
    @SuppressLint({"UnknownNullness"})
    public ParcelFileDescriptor openFile(@NonNull Uri uri, @NonNull String str) throws FileNotFoundException {
        return ParcelFileDescriptor.open(this.mStrategy.A2s(uri), modeToMode(str));
    }

    @Override // android.content.ContentProvider
    public Cursor query(@NonNull Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        int i;
        File fileA2s = this.mStrategy.A2s(uri);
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
                objArr[i2] = queryParameter == null ? fileA2s.getName() : queryParameter;
            } else if ("_size".equals(str3)) {
                strArr3[i2] = "_size";
                i = i2 + 1;
                AnonymousClass000.A1H(objArr, i2, fileA2s.length());
            }
            i2 = i;
        }
        String[] strArrCopyOf = copyOf(strArr3, i2);
        Object[] objArrCopyOf = copyOf(objArr, i2);
        MatrixCursor matrixCursor = new MatrixCursor(strArrCopyOf, 1);
        matrixCursor.addRow(objArrCopyOf);
        return matrixCursor;
    }

    @Override // android.content.ContentProvider
    public int update(@NonNull Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw new UnsupportedOperationException("No external updates");
    }

    @NonNull
    @SuppressLint({"StreamFiles"})
    public static Uri getUriForFile(@NonNull Context context, @NonNull String str, @NonNull File file, @NonNull String str2) {
        return getUriForFile(context, str, file).buildUpon().appendQueryParameter(DISPLAYNAME_FIELD, str2).build();
    }

    @Override // android.content.ContentProvider
    public void attachInfo(@NonNull Context context, @NonNull ProviderInfo providerInfo) {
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

    public static Uri getUriForFile(@NonNull Context context, @NonNull String str, @NonNull File file) throws IOException {
        C06980nK c06980nK = (C06980nK) getPathStrategy(context, str);
        try {
            String canonicalPath = file.getCanonicalPath();
            Map.Entry entry = null;
            Iterator<Map.Entry<String, File>> it = c06980nK.A01.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(it);
                String path = ((File) entryA0p.getValue()).getPath();
                if (canonicalPath.startsWith(path) && (entry == null || path.length() > ((File) entry.getValue()).getPath().length())) {
                    entry = entryA0p;
                }
            }
            if (entry != null) {
                String path2 = ((File) entry.getValue()).getPath();
                boolean zEndsWith = path2.endsWith("/");
                int length = path2.length();
                if (!zEndsWith) {
                    length++;
                }
                return new Uri.Builder().scheme("content").authority(c06980nK.A00).encodedPath(C003303x.A04(Uri.encode(AnonymousClass000.A0a(entry)), Uri.encode(canonicalPath.substring(length), "/"), '/')).build();
            }
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(canonicalPath, AnonymousClass000.A0e("Failed to find configured root that contains ")));
        } catch (IOException unused) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Failed to resolve canonical path for ", file));
        }
    }
}
