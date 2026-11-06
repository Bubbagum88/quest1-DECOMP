package androidx.core.content;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C14700lA;
import X.InterfaceC14710lB;
import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.ProviderInfo;
import android.content.res.XmlResourceParser;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Environment;
import android.os.ParcelFileDescriptor;
import android.text.TextUtils;
import android.webkit.MimeTypeMap;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public class FileProvider extends ContentProvider {
    public InterfaceC14710lB A00;
    public String A01;
    public final int A02;
    public final Object A03;
    public static final String[] A06 = {"_display_name", "_size"};
    public static final File A04 = new File("/");
    public static final HashMap<String, InterfaceC14710lB> A05 = new HashMap<>();

    public FileProvider(int i) {
        this.A03 = new Object();
        this.A02 = i;
    }

    public static Uri A00(Context context, File file, String str) throws IOException {
        C14700lA c14700lA = (C14700lA) A02(context, str, 0);
        try {
            String canonicalPath = file.getCanonicalPath();
            Iterator itA0u = AnonymousClass001.A0u(c14700lA.A01);
            Map.Entry entry = null;
            while (itA0u.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                String path = ((File) entryA0x.getValue()).getPath();
                if (C14700lA.A00(canonicalPath, path) && (entry == null || path.length() > ((File) entry.getValue()).getPath().length())) {
                    entry = entryA0x;
                }
            }
            if (entry == null) {
                throw AbstractC10410d4.A01("Failed to find configured root that contains ", canonicalPath);
            }
            String path2 = ((File) entry.getValue()).getPath();
            boolean zEndsWith = path2.endsWith("/");
            int length = path2.length();
            if (!zEndsWith) {
                length++;
            }
            return new Uri.Builder().scheme("content").authority(c14700lA.A00).encodedPath(AbstractC10410d4.A0I(Uri.encode(AnonymousClass001.A0m(entry)), Uri.encode(canonicalPath.substring(length), "/"), '/')).build();
        } catch (IOException unused) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("Failed to resolve canonical path for ", file));
        }
    }

    private InterfaceC14710lB A01() {
        InterfaceC14710lB interfaceC14710lBA02;
        synchronized (this.A03) {
            if (this.A01 == null) {
                throw AnonymousClass000.A0a("mAuthority is null. Did you override attachInfo and did not call super.attachInfo()?");
            }
            interfaceC14710lBA02 = this.A00;
            if (interfaceC14710lBA02 == null) {
                interfaceC14710lBA02 = A02(getContext(), this.A01, this.A02);
                this.A00 = interfaceC14710lBA02;
            }
        }
        return interfaceC14710lBA02;
    }

    public static InterfaceC14710lB A02(Context context, String str, int i) {
        File fileA0R;
        File[] externalFilesDirs;
        InterfaceC14710lB interfaceC14710lB;
        HashMap<String, InterfaceC14710lB> map = A05;
        synchronized (map) {
            InterfaceC14710lB interfaceC14710lB2 = map.get(str);
            interfaceC14710lB = interfaceC14710lB2;
            if (interfaceC14710lB2 == null) {
                try {
                    C14700lA c14700lA = new C14700lA(str);
                    ProviderInfo providerInfoResolveContentProvider = context.getPackageManager().resolveContentProvider(str, 128);
                    if (providerInfoResolveContentProvider == null) {
                        throw AbstractC10410d4.A01("Couldn't find meta-data for provider with authority ", str);
                    }
                    if (((PackageItemInfo) providerInfoResolveContentProvider).metaData == null && i != 0) {
                        Bundle bundle = new Bundle(1);
                        ((PackageItemInfo) providerInfoResolveContentProvider).metaData = bundle;
                        bundle.putInt("android.support.FILE_PROVIDER_PATHS", i);
                    }
                    XmlResourceParser xmlResourceParserLoadXmlMetaData = providerInfoResolveContentProvider.loadXmlMetaData(context.getPackageManager(), "android.support.FILE_PROVIDER_PATHS");
                    if (xmlResourceParserLoadXmlMetaData != null) {
                        while (true) {
                            int next = xmlResourceParserLoadXmlMetaData.next();
                            if (next == 1) {
                                map.put(str, c14700lA);
                                interfaceC14710lB = c14700lA;
                                break;
                            }
                            if (next == 2) {
                                String name = xmlResourceParserLoadXmlMetaData.getName();
                                String attributeValue = xmlResourceParserLoadXmlMetaData.getAttributeValue(null, "name");
                                String attributeValue2 = xmlResourceParserLoadXmlMetaData.getAttributeValue(null, "path");
                                if ("root-path".equals(name)) {
                                    fileA0R = A04;
                                } else if ("files-path".equals(name)) {
                                    fileA0R = context.getFilesDir();
                                } else if ("cache-path".equals(name)) {
                                    fileA0R = context.getCacheDir();
                                } else if ("external-path".equals(name)) {
                                    fileA0R = Environment.getExternalStorageDirectory();
                                } else {
                                    if ("external-files-path".equals(name)) {
                                        externalFilesDirs = context.getExternalFilesDirs(null);
                                    } else if ("external-cache-path".equals(name)) {
                                        externalFilesDirs = context.getExternalCacheDirs();
                                    } else if ("external-media-path".equals(name)) {
                                        externalFilesDirs = context.getExternalMediaDirs();
                                    } else {
                                        continue;
                                    }
                                    if (externalFilesDirs.length > 0) {
                                        fileA0R = externalFilesDirs[0];
                                    } else {
                                        continue;
                                    }
                                }
                                if (fileA0R == null) {
                                    continue;
                                } else {
                                    String str2 = new String[]{attributeValue2}[0];
                                    if (str2 != null) {
                                        fileA0R = AnonymousClass000.A0R(fileA0R, str2);
                                    }
                                    if (TextUtils.isEmpty(attributeValue)) {
                                        throw AnonymousClass000.A0V("Name must not be empty");
                                    }
                                    try {
                                        c14700lA.A01.put(attributeValue, fileA0R.getCanonicalFile());
                                    } catch (IOException e) {
                                        throw new IllegalArgumentException(AnonymousClass003.A0c("Failed to resolve canonical path for ", fileA0R), e);
                                    }
                                }
                            }
                        }
                    } else {
                        throw AnonymousClass000.A0V("Missing android.support.FILE_PROVIDER_PATHS meta-data");
                    }
                } catch (IOException e2) {
                    throw new IllegalArgumentException("Failed to parse android.support.FILE_PROVIDER_PATHS meta-data", e2);
                } catch (XmlPullParserException e3) {
                    throw new IllegalArgumentException("Failed to parse android.support.FILE_PROVIDER_PATHS meta-data", e3);
                }
            }
        }
        return interfaceC14710lB;
    }

    @Override // android.content.ContentProvider
    public final void attachInfo(Context context, ProviderInfo providerInfo) {
        super.attachInfo(context, providerInfo);
        if (((ComponentInfo) providerInfo).exported) {
            throw new SecurityException("Provider must not be exported");
        }
        if (!providerInfo.grantUriPermissions) {
            throw new SecurityException("Provider must grant uri permissions");
        }
        String str = providerInfo.authority;
        if (str == null || str.trim().isEmpty()) {
            throw new SecurityException("Provider must have a non-empty authority");
        }
        String str2 = str.split(";")[0];
        synchronized (this.A03) {
            this.A01 = str2;
        }
        HashMap<String, InterfaceC14710lB> map = A05;
        synchronized (map) {
            map.remove(str2);
        }
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, String str, String[] strArr) {
        return A01().A7E(uri).delete() ? 1 : 0;
    }

    @Override // android.content.ContentProvider
    public final String getType(Uri uri) {
        File fileA7E = A01().A7E(uri);
        int iLastIndexOf = fileA7E.getName().lastIndexOf(46);
        if (iLastIndexOf < 0) {
            return "application/octet-stream";
        }
        String mimeTypeFromExtension = MimeTypeMap.getSingleton().getMimeTypeFromExtension(AnonymousClass000.A0h(fileA7E.getName(), iLastIndexOf));
        return mimeTypeFromExtension != null ? mimeTypeFromExtension : "application/octet-stream";
    }

    @Override // android.content.ContentProvider
    public final String getTypeAnonymous(Uri uri) {
        return "application/octet-stream";
    }

    @Override // android.content.ContentProvider
    public final Uri insert(Uri uri, ContentValues contentValues) {
        throw AnonymousClass000.A0q("No external inserts");
    }

    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        return true;
    }

    @Override // android.content.ContentProvider
    public final ParcelFileDescriptor openFile(Uri uri, String str) {
        int i;
        File fileA7E = A01().A7E(uri);
        if ("r".equals(str)) {
            i = 268435456;
        } else if ("w".equals(str) || "wt".equals(str)) {
            i = 738197504;
        } else if ("wa".equals(str)) {
            i = 704643072;
        } else if ("rw".equals(str)) {
            i = 939524096;
        } else {
            if (!"rwt".equals(str)) {
                throw AbstractC10410d4.A01("Invalid mode: ", str);
            }
            i = 1006632960;
        }
        return ParcelFileDescriptor.open(fileA7E, i);
    }

    @Override // android.content.ContentProvider
    public final Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        int i;
        Object objValueOf;
        File fileA7E = A01().A7E(uri);
        String queryParameter = uri.getQueryParameter("displayName");
        if (strArr == null) {
            strArr = A06;
        }
        int length = strArr.length;
        String[] strArr3 = new String[length];
        Object[] objArr = new Object[length];
        int i2 = 0;
        for (String str3 : strArr) {
            if ("_display_name".equals(str3)) {
                strArr3[i2] = "_display_name";
                i = i2 + 1;
                objValueOf = queryParameter == null ? fileA7E.getName() : queryParameter;
            } else if ("_size".equals(str3)) {
                strArr3[i2] = "_size";
                i = i2 + 1;
                objValueOf = Long.valueOf(fileA7E.length());
            }
            objArr[i2] = objValueOf;
            i2 = i;
        }
        String[] strArr4 = new String[i2];
        System.arraycopy(strArr3, 0, strArr4, 0, i2);
        Object[] objArr2 = new Object[i2];
        System.arraycopy(objArr, 0, objArr2, 0, i2);
        MatrixCursor matrixCursor = new MatrixCursor(strArr4, 1);
        matrixCursor.addRow(objArr2);
        return matrixCursor;
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw AnonymousClass000.A0q("No external updates");
    }

    public FileProvider() {
        this(0);
    }
}
