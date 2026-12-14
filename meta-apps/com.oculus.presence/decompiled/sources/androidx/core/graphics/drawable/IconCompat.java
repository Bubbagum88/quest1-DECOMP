package androidx.core.graphics.drawable;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.Shader;
import android.graphics.drawable.AdaptiveIconDrawable;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;
import androidx.core.util.Preconditions;
import androidx.core.view.ViewCompat;
import androidx.swiperefreshlayout.widget.CircleImageView;
import androidx.versionedparcelable.CustomVersionedParcelable;
import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.InputStream;
import java.nio.charset.Charset;

/* loaded from: classes.dex */
public class IconCompat extends CustomVersionedParcelable {
    public static final float ADAPTIVE_ICON_INSET_FACTOR = 0.25f;
    public static final int AMBIENT_SHADOW_ALPHA = 30;
    public static final float BLUR_FACTOR = 0.010416667f;
    public static final PorterDuff.Mode DEFAULT_TINT_MODE = PorterDuff.Mode.SRC_IN;
    public static final float DEFAULT_VIEW_PORT_SCALE = 0.6666667f;
    public static final String EXTRA_INT1 = "int1";
    public static final String EXTRA_INT2 = "int2";
    public static final String EXTRA_OBJ = "obj";
    public static final String EXTRA_STRING1 = "string1";
    public static final String EXTRA_TINT_LIST = "tint_list";
    public static final String EXTRA_TINT_MODE = "tint_mode";
    public static final String EXTRA_TYPE = "type";
    public static final float ICON_DIAMETER_FACTOR = 0.9166667f;
    public static final int KEY_SHADOW_ALPHA = 61;
    public static final float KEY_SHADOW_OFFSET_FACTOR = 0.020833334f;
    public static final String TAG = "IconCompat";
    public static final int TYPE_ADAPTIVE_BITMAP = 5;
    public static final int TYPE_BITMAP = 1;
    public static final int TYPE_DATA = 3;
    public static final int TYPE_RESOURCE = 2;
    public static final int TYPE_UNKNOWN = -1;
    public static final int TYPE_URI = 4;
    public static final int TYPE_URI_ADAPTIVE_BITMAP = 6;
    public byte[] mData;
    public int mInt1;
    public int mInt2;
    public Object mObj1;
    public Parcelable mParcelable;
    public String mString1;
    public ColorStateList mTintList;
    public PorterDuff.Mode mTintMode;
    public String mTintModeStr;
    public int mType;

    public static String typeToString(int i) {
        switch (i) {
            case 1:
                return "BITMAP";
            case 2:
                return "RESOURCE";
            case 3:
                return "DATA";
            case 4:
                return "URI";
            case 5:
                return "BITMAP_MASKABLE";
            case 6:
                return "URI_MASKABLE";
            default:
                return DeviceInfoCollector.ANDROID_RUNTIME_UNKNOWN;
        }
    }

    public static IconCompat createFromBundle(Bundle bundle) {
        int i = bundle.getInt("type");
        IconCompat iconCompat = new IconCompat(i);
        iconCompat.mInt1 = bundle.getInt(EXTRA_INT1);
        iconCompat.mInt2 = bundle.getInt(EXTRA_INT2);
        iconCompat.mString1 = bundle.getString(EXTRA_STRING1);
        if (bundle.containsKey(EXTRA_TINT_LIST)) {
            iconCompat.mTintList = (ColorStateList) bundle.getParcelable(EXTRA_TINT_LIST);
        }
        if (bundle.containsKey(EXTRA_TINT_MODE)) {
            iconCompat.mTintMode = PorterDuff.Mode.valueOf(bundle.getString(EXTRA_TINT_MODE));
        }
        switch (i) {
            case -1:
            case 1:
            case 5:
                iconCompat.mObj1 = bundle.getParcelable(EXTRA_OBJ);
                return iconCompat;
            case 0:
            default:
                Log.w(TAG, AnonymousClass003.A0S(AnonymousClass000.A0n("Unknown type "), i));
                return null;
            case 2:
            case 4:
            case 6:
                iconCompat.mObj1 = bundle.getString(EXTRA_OBJ);
                return iconCompat;
            case 3:
                iconCompat.mObj1 = bundle.getByteArray(EXTRA_OBJ);
                return iconCompat;
        }
    }

    public static IconCompat createWithAdaptiveBitmap(Bitmap bitmap) {
        if (bitmap == null) {
            throw AnonymousClass000.A0X("Bitmap must not be null.");
        }
        IconCompat iconCompat = new IconCompat(5);
        iconCompat.mObj1 = bitmap;
        return iconCompat;
    }

    public static IconCompat createWithAdaptiveBitmapContentUri(Uri uri) {
        if (uri != null) {
            return createWithAdaptiveBitmapContentUri(uri.toString());
        }
        throw AnonymousClass000.A0X("Uri must not be null.");
    }

    public static IconCompat createWithBitmap(Bitmap bitmap) {
        if (bitmap == null) {
            throw AnonymousClass000.A0X("Bitmap must not be null.");
        }
        IconCompat iconCompat = new IconCompat(1);
        iconCompat.mObj1 = bitmap;
        return iconCompat;
    }

    public static IconCompat createWithContentUri(Uri uri) {
        if (uri != null) {
            return createWithContentUri(uri.toString());
        }
        throw AnonymousClass000.A0X("Uri must not be null.");
    }

    public static IconCompat createWithData(byte[] bArr, int i, int i2) {
        if (bArr == null) {
            throw AnonymousClass000.A0X("Data must not be null.");
        }
        IconCompat iconCompat = new IconCompat(3);
        iconCompat.mObj1 = bArr;
        iconCompat.mInt1 = i;
        iconCompat.mInt2 = i2;
        return iconCompat;
    }

    public static IconCompat createWithResource(Context context, int i) {
        if (context != null) {
            return createWithResource(context.getResources(), context.getPackageName(), i);
        }
        throw AnonymousClass000.A0X("Context must not be null.");
    }

    public static Resources getResources(Context context, String str) {
        if ("android".equals(str)) {
            return Resources.getSystem();
        }
        PackageManager packageManager = context.getPackageManager();
        Resources resources = null;
        try {
            ApplicationInfo applicationInfo = packageManager.getApplicationInfo(str, 8192);
            if (applicationInfo == null) {
                return null;
            }
            resources = packageManager.getResourcesForApplication(applicationInfo);
            return resources;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, String.format("Unable to find pkg=%s for icon", str), e);
            return resources;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private Drawable loadDrawableInner(Context context) {
        Resources resources;
        Bitmap bitmap;
        switch (this.mType) {
            case 1:
                resources = context.getResources();
                bitmap = (Bitmap) this.mObj1;
                break;
            case 2:
                String resPackage = getResPackage();
                if (TextUtils.isEmpty(resPackage)) {
                    resPackage = context.getPackageName();
                }
                try {
                    return getResources(context, resPackage).getDrawable(this.mInt1, context.getTheme());
                } catch (RuntimeException e) {
                    Log.e(TAG, String.format("Unable to load resource 0x%08x from pkg=%s", Integer.valueOf(this.mInt1), this.mObj1), e);
                    return null;
                }
            case 3:
                resources = context.getResources();
                bitmap = BitmapFactory.decodeByteArray((byte[]) this.mObj1, this.mInt1, this.mInt2);
                break;
            case 4:
                InputStream uriInputStream = getUriInputStream(context);
                if (uriInputStream != null) {
                    return new BitmapDrawable(context.getResources(), BitmapFactory.decodeStream(uriInputStream));
                }
                return null;
            case 5:
                resources = context.getResources();
                bitmap = createLegacyIconFromAdaptiveIcon((Bitmap) this.mObj1, false);
                break;
            case 6:
                InputStream uriInputStream2 = getUriInputStream(context);
                if (uriInputStream2 != null) {
                    return new AdaptiveIconDrawable(null, new BitmapDrawable(context.getResources(), BitmapFactory.decodeStream(uriInputStream2)));
                }
                return null;
            default:
                return null;
        }
        return new BitmapDrawable(resources, bitmap);
    }

    public void checkResource(Context context) {
        Object obj;
        int identifier;
        if (this.mType != 2 || (obj = this.mObj1) == null) {
            return;
        }
        String str = (String) obj;
        if (str.contains(":")) {
            String str2 = str.split(":", -1)[1];
            String str3 = str2.split("/", -1)[0];
            String str4 = str2.split("/", -1)[1];
            String str5 = str.split(":", -1)[0];
            if ("0_resource_name_obfuscated".equals(str4) || this.mInt1 == (identifier = getResources(context, getResPackage()).getIdentifier(str4, str3, str5))) {
                return;
            }
            this.mInt1 = identifier;
        }
    }

    public Bitmap getBitmap() {
        Object obj;
        int i = this.mType;
        if (i == -1) {
            obj = this.mObj1;
            if (!(obj instanceof Bitmap)) {
                return null;
            }
        } else {
            if (i != 1) {
                if (i == 5) {
                    return createLegacyIconFromAdaptiveIcon((Bitmap) this.mObj1, true);
                }
                throw AnonymousClass000.A0Z(AnonymousClass000.A0m(this, "called getBitmap() on ").toString());
            }
            obj = this.mObj1;
        }
        return (Bitmap) obj;
    }

    @Override // androidx.versionedparcelable.CustomVersionedParcelable
    public void onPostParceling() {
        this.mTintMode = PorterDuff.Mode.valueOf(this.mTintModeStr);
        switch (this.mType) {
            case -1:
                Parcelable parcelable = this.mParcelable;
                if (parcelable == null) {
                    throw AnonymousClass000.A0X("Invalid icon");
                }
                this.mObj1 = parcelable;
                return;
            case 0:
            default:
                return;
            case 1:
            case 5:
                Parcelable parcelable2 = this.mParcelable;
                if (parcelable2 != null) {
                    this.mObj1 = parcelable2;
                    return;
                }
                byte[] bArr = this.mData;
                this.mObj1 = bArr;
                this.mType = 3;
                this.mInt1 = 0;
                this.mInt2 = bArr.length;
                return;
            case 2:
            case 4:
            case 6:
                String str = new String(this.mData, Charset.forName("UTF-16"));
                this.mObj1 = str;
                if (this.mType == 2 && this.mString1 == null) {
                    this.mString1 = str.split(":", -1)[0];
                    return;
                }
                return;
            case 3:
                this.mObj1 = this.mData;
                return;
        }
    }

    @Override // androidx.versionedparcelable.CustomVersionedParcelable
    public void onPreParceling(boolean z) {
        String obj;
        byte[] bArr;
        this.mTintModeStr = this.mTintMode.name();
        switch (this.mType) {
            case -1:
                if (z) {
                    throw AnonymousClass000.A0X("Can't serialize Icon created with IconCompat#createFromIcon");
                }
                this.mParcelable = (Parcelable) this.mObj1;
                return;
            case 0:
            default:
                return;
            case 1:
            case 5:
                if (z) {
                    Bitmap bitmap = (Bitmap) this.mObj1;
                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                    bitmap.compress(Bitmap.CompressFormat.PNG, 90, byteArrayOutputStream);
                    bArr = byteArrayOutputStream.toByteArray();
                    this.mData = bArr;
                    return;
                }
                this.mParcelable = (Parcelable) this.mObj1;
                return;
            case 2:
                obj = (String) this.mObj1;
                bArr = obj.getBytes(Charset.forName("UTF-16"));
                this.mData = bArr;
                return;
            case 3:
                bArr = (byte[]) this.mObj1;
                this.mData = bArr;
                return;
            case 4:
            case 6:
                obj = this.mObj1.toString();
                bArr = obj.getBytes(Charset.forName("UTF-16"));
                this.mData = bArr;
                return;
        }
    }

    public IconCompat setTintList(ColorStateList colorStateList) {
        this.mTintList = colorStateList;
        return this;
    }

    public IconCompat setTintMode(PorterDuff.Mode mode) {
        this.mTintMode = mode;
        return this;
    }

    public Icon toIcon(Context context) {
        Icon createWithAdaptiveBitmap;
        switch (this.mType) {
            case -1:
                return (Icon) this.mObj1;
            case 0:
            default:
                throw AnonymousClass000.A0X("Unknown type");
            case 1:
                createWithAdaptiveBitmap = Icon.createWithBitmap((Bitmap) this.mObj1);
                break;
            case 2:
                createWithAdaptiveBitmap = Icon.createWithResource(getResPackage(), this.mInt1);
                break;
            case 3:
                createWithAdaptiveBitmap = Icon.createWithData((byte[]) this.mObj1, this.mInt1, this.mInt2);
                break;
            case 4:
                createWithAdaptiveBitmap = Icon.createWithContentUri((String) this.mObj1);
                break;
            case 5:
                createWithAdaptiveBitmap = Icon.createWithAdaptiveBitmap((Bitmap) this.mObj1);
                break;
            case 6:
                if (Build.VERSION.SDK_INT >= 30) {
                    createWithAdaptiveBitmap = Icon.createWithAdaptiveBitmapContentUri(getUri());
                    break;
                } else {
                    if (context == null) {
                        throw AnonymousClass000.A0X(AnonymousClass000.A0j(getUri(), AnonymousClass000.A0o("Context is required to resolve the file uri of the icon: ")));
                    }
                    InputStream uriInputStream = getUriInputStream(context);
                    if (uriInputStream == null) {
                        throw AnonymousClass000.A0Z(AnonymousClass000.A0j(getUri(), AnonymousClass000.A0o("Cannot load adaptive icon from uri: ")));
                    }
                    createWithAdaptiveBitmap = Icon.createWithAdaptiveBitmap(BitmapFactory.decodeStream(uriInputStream));
                    break;
                }
        }
        ColorStateList colorStateList = this.mTintList;
        if (colorStateList != null) {
            createWithAdaptiveBitmap.setTintList(colorStateList);
        }
        PorterDuff.Mode mode = this.mTintMode;
        if (mode != DEFAULT_TINT_MODE) {
            createWithAdaptiveBitmap.setTintMode(mode);
        }
        return createWithAdaptiveBitmap;
    }

    public String toString() {
        int height;
        int i = this.mType;
        if (i == -1) {
            return String.valueOf(this.mObj1);
        }
        StringBuilder A0o = AnonymousClass000.A0o("Icon(typ=");
        A0o.append(typeToString(i));
        switch (i) {
            case 1:
            case 5:
                A0o.append(" size=");
                A0o.append(((Bitmap) this.mObj1).getWidth());
                A0o.append("x");
                height = ((Bitmap) this.mObj1).getHeight();
                A0o.append(height);
                break;
            case 2:
                A0o.append(" pkg=");
                A0o.append(this.mString1);
                A0o.append(" id=");
                A0o.append(String.format("0x%08x", AnonymousClass001.A1b(getResId())));
                break;
            case 3:
                A0o.append(" len=");
                A0o.append(this.mInt1);
                height = this.mInt2;
                if (height != 0) {
                    A0o.append(" off=");
                    A0o.append(height);
                    break;
                }
                break;
            case 4:
            case 6:
                A0o.append(" uri=");
                A0o.append(this.mObj1);
                break;
        }
        ColorStateList colorStateList = this.mTintList;
        if (colorStateList != null) {
            A0o.append(" tint=");
            A0o.append(colorStateList);
        }
        PorterDuff.Mode mode = this.mTintMode;
        if (mode != DEFAULT_TINT_MODE) {
            A0o.append(" mode=");
            A0o.append(mode);
        }
        return AnonymousClass000.A0k(")", A0o);
    }

    public IconCompat(int i) {
        this.mType = -1;
        this.mData = null;
        this.mParcelable = null;
        this.mInt1 = 0;
        this.mInt2 = 0;
        this.mTintList = null;
        this.mTintMode = DEFAULT_TINT_MODE;
        this.mTintModeStr = null;
        this.mType = i;
    }

    public static IconCompat createFromIcon(Context context, Icon icon) {
        Preconditions.checkNotNull(icon);
        int type = icon.getType();
        if (type != 2) {
            return AnonymousClass001.A0b(icon, type);
        }
        String resPackage = icon.getResPackage();
        try {
            return createWithResource(getResources(context, resPackage), resPackage, icon.getResId());
        } catch (Resources.NotFoundException unused) {
            throw AnonymousClass000.A0X("Icon resource cannot be found");
        }
    }

    public static IconCompat createFromIconOrNullIfZeroResId(Icon icon) {
        if (icon.getType() == 2 && icon.getResId() == 0) {
            return null;
        }
        return createFromIcon(icon);
    }

    public static Bitmap createLegacyIconFromAdaptiveIcon(Bitmap bitmap, boolean z) {
        int min = (int) (Math.min(bitmap.getWidth(), bitmap.getHeight()) * 0.6666667f);
        Bitmap createBitmap = Bitmap.createBitmap(min, min, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        Paint paint = new Paint(3);
        float f = min;
        float f2 = 0.5f * f;
        float f3 = 0.9166667f * f2;
        if (z) {
            float f4 = 0.010416667f * f;
            paint.setColor(0);
            paint.setShadowLayer(f4, 0.0f, f * 0.020833334f, CircleImageView.FILL_SHADOW_COLOR);
            canvas.drawCircle(f2, f2, f3, paint);
            paint.setShadowLayer(f4, 0.0f, 0.0f, CircleImageView.KEY_SHADOW_COLOR);
            canvas.drawCircle(f2, f2, f3, paint);
            paint.clearShadowLayer();
        }
        paint.setColor(ViewCompat.MEASURED_STATE_MASK);
        Shader.TileMode tileMode = Shader.TileMode.CLAMP;
        BitmapShader bitmapShader = new BitmapShader(bitmap, tileMode, tileMode);
        Matrix matrix = new Matrix();
        matrix.setTranslate((-(bitmap.getWidth() - min)) >> 1, (-(bitmap.getHeight() - min)) >> 1);
        bitmapShader.setLocalMatrix(matrix);
        paint.setShader(bitmapShader);
        canvas.drawCircle(f2, f2, f3, paint);
        canvas.setBitmap(null);
        return createBitmap;
    }

    public static int getResId(Icon icon) {
        return icon.getResId();
    }

    public static String getResPackage(Icon icon) {
        return icon.getResPackage();
    }

    public static int getType(Icon icon) {
        return icon.getType();
    }

    public static Uri getUri(Icon icon) {
        return icon.getUri();
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0016, code lost:
    
        if (r7 != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void addToShortcutIntent(android.content.Intent r6, android.graphics.drawable.Drawable r7, android.content.Context r8) {
        /*
            r5 = this;
            r5.checkResource(r8)
            int r1 = r5.mType
            r2 = 1
            if (r1 == r2) goto L93
            r0 = 2
            if (r1 == r0) goto L35
            r0 = 5
            if (r1 != r0) goto La3
            java.lang.Object r0 = r5.mObj1
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            android.graphics.Bitmap r1 = createLegacyIconFromAdaptiveIcon(r0, r2)
            if (r7 == 0) goto L2f
        L18:
            int r4 = r1.getWidth()
            int r3 = r1.getHeight()
            int r2 = r4 >> 1
            int r0 = r3 >> 1
            r7.setBounds(r2, r0, r4, r3)
            android.graphics.Canvas r0 = new android.graphics.Canvas
            r0.<init>(r1)
            r7.draw(r0)
        L2f:
            java.lang.String r0 = "android.intent.extra.shortcut.ICON"
            r6.putExtra(r0, r1)
            return
        L35:
            java.lang.String r0 = r5.getResPackage()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            r4 = 0
            android.content.Context r2 = r8.createPackageContext(r0, r4)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            if (r7 != 0) goto L4c
            java.lang.String r1 = "android.intent.extra.shortcut.ICON_RESOURCE"
            int r0 = r5.mInt1     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.content.Intent$ShortcutIconResource r0 = android.content.Intent.ShortcutIconResource.fromContext(r2, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            r6.putExtra(r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            goto Laa
        L4c:
            int r0 = r5.mInt1     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.graphics.drawable.Drawable r3 = r2.getDrawable(r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            int r0 = r3.getIntrinsicWidth()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            if (r0 <= 0) goto L80
            int r0 = r3.getIntrinsicHeight()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            if (r0 <= 0) goto L80
            int r2 = r3.getIntrinsicWidth()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            int r1 = r3.getIntrinsicHeight()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.graphics.Bitmap$Config r0 = android.graphics.Bitmap.Config.ARGB_8888     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.graphics.Bitmap r1 = android.graphics.Bitmap.createBitmap(r2, r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
        L6c:
            int r2 = r1.getWidth()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            int r0 = r1.getHeight()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            r3.setBounds(r4, r4, r2, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.graphics.Canvas r0 = new android.graphics.Canvas     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            r0.<init>(r1)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            r3.draw(r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            goto L18
        L80:
            java.lang.String r0 = "activity"
            java.lang.Object r0 = r2.getSystemService(r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.app.ActivityManager r0 = (android.app.ActivityManager) r0     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            int r1 = r0.getLauncherLargeIconSize()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.graphics.Bitmap$Config r0 = android.graphics.Bitmap.Config.ARGB_8888     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            android.graphics.Bitmap r1 = android.graphics.Bitmap.createBitmap(r1, r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> Lab
            goto L6c
        L93:
            java.lang.Object r1 = r5.mObj1
            android.graphics.Bitmap r1 = (android.graphics.Bitmap) r1
            if (r7 == 0) goto L2f
            android.graphics.Bitmap$Config r0 = r1.getConfig()
            android.graphics.Bitmap r1 = r1.copy(r0, r2)
            goto L18
        La3:
            java.lang.String r0 = "Icon type not supported for intent shortcuts"
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        Laa:
            return
        Lab:
            r2 = move-exception
            java.lang.String r0 = "Can't find package "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)
            java.lang.Object r0 = r5.mObj1
            java.lang.String r1 = X.AnonymousClass000.A0j(r0, r1)
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1, r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.drawable.IconCompat.addToShortcutIntent(android.content.Intent, android.graphics.drawable.Drawable, android.content.Context):void");
    }

    public InputStream getUriInputStream(Context context) {
        StringBuilder A0z;
        String str;
        Uri uri = getUri();
        String scheme = uri.getScheme();
        if ("content".equals(scheme) || "file".equals(scheme)) {
            try {
                return context.getContentResolver().openInputStream(uri);
            } catch (Exception e) {
                e = e;
                A0z = AnonymousClass001.A0z();
                str = "Unable to load image from URI: ";
            }
        } else {
            try {
                return AnonymousClass003.A0K(AnonymousClass002.A0d((String) this.mObj1));
            } catch (FileNotFoundException e2) {
                e = e2;
                A0z = AnonymousClass001.A0z();
                str = "Unable to load image from path: ";
            }
        }
        A0z.append(str);
        Log.w(TAG, AnonymousClass000.A0j(uri, A0z), e);
        return null;
    }

    public Drawable loadDrawable(Context context) {
        checkResource(context);
        return toIcon(context).loadDrawable(context);
    }

    public IconCompat setTint(int i) {
        this.mTintList = ColorStateList.valueOf(i);
        return this;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.os.Bundle toBundle() {
        /*
            r3 = this;
            android.os.Bundle r2 = X.AnonymousClass002.A0U()
            int r0 = r3.mType
            java.lang.String r1 = "obj"
            switch(r0) {
                case -1: goto L1f;
                case 0: goto Lb;
                case 1: goto L1a;
                case 2: goto L27;
                case 3: goto L12;
                case 4: goto L27;
                case 5: goto L1a;
                case 6: goto L27;
                default: goto Lb;
            }
        Lb:
            java.lang.String r0 = "Invalid icon"
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        L12:
            java.lang.Object r0 = r3.mObj1
            byte[] r0 = (byte[]) r0
            r2.putByteArray(r1, r0)
            goto L2e
        L1a:
            java.lang.Object r0 = r3.mObj1
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            goto L23
        L1f:
            java.lang.Object r0 = r3.mObj1
            android.os.Parcelable r0 = (android.os.Parcelable) r0
        L23:
            r2.putParcelable(r1, r0)
            goto L2e
        L27:
            java.lang.Object r0 = r3.mObj1
            java.lang.String r0 = (java.lang.String) r0
            r2.putString(r1, r0)
        L2e:
            int r1 = r3.mType
            java.lang.String r0 = "type"
            r2.putInt(r0, r1)
            int r1 = r3.mInt1
            java.lang.String r0 = "int1"
            r2.putInt(r0, r1)
            int r1 = r3.mInt2
            java.lang.String r0 = "int2"
            r2.putInt(r0, r1)
            java.lang.String r1 = r3.mString1
            java.lang.String r0 = "string1"
            r2.putString(r0, r1)
            android.content.res.ColorStateList r1 = r3.mTintList
            if (r1 == 0) goto L53
            java.lang.String r0 = "tint_list"
            r2.putParcelable(r0, r1)
        L53:
            android.graphics.PorterDuff$Mode r1 = r3.mTintMode
            android.graphics.PorterDuff$Mode r0 = androidx.core.graphics.drawable.IconCompat.DEFAULT_TINT_MODE
            if (r1 == r0) goto L62
            java.lang.String r1 = r1.name()
            java.lang.String r0 = "tint_mode"
            r2.putString(r0, r1)
        L62:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.drawable.IconCompat.toBundle():android.os.Bundle");
    }

    public IconCompat() {
        this.mType = -1;
        this.mData = null;
        this.mParcelable = null;
        this.mInt1 = 0;
        this.mInt2 = 0;
        this.mTintList = null;
        this.mTintMode = DEFAULT_TINT_MODE;
        this.mTintModeStr = null;
    }

    public static IconCompat createFromIcon(Icon icon) {
        Preconditions.checkNotNull(icon);
        int type = icon.getType();
        if (type != 2) {
            return AnonymousClass001.A0b(icon, type);
        }
        return createWithResource(null, icon.getResPackage(), icon.getResId());
    }

    public static IconCompat createWithAdaptiveBitmapContentUri(String str) {
        if (str != null) {
            IconCompat iconCompat = new IconCompat(6);
            iconCompat.mObj1 = str;
            return iconCompat;
        }
        throw AnonymousClass000.A0X("Uri must not be null.");
    }

    public static IconCompat createWithContentUri(String str) {
        if (str != null) {
            IconCompat iconCompat = new IconCompat(4);
            iconCompat.mObj1 = str;
            return iconCompat;
        }
        throw AnonymousClass000.A0X("Uri must not be null.");
    }

    public static IconCompat createWithResource(Resources resources, String str, int i) {
        String str2;
        if (str != null) {
            if (i != 0) {
                IconCompat iconCompat = new IconCompat(2);
                iconCompat.mInt1 = i;
                if (resources != null) {
                    try {
                        iconCompat.mObj1 = resources.getResourceName(i);
                    } catch (Resources.NotFoundException unused) {
                        throw AnonymousClass000.A0X("Icon resource cannot be found");
                    }
                } else {
                    iconCompat.mObj1 = str;
                }
                iconCompat.mString1 = str;
                return iconCompat;
            }
            str2 = "Drawable resource ID must not be 0";
        } else {
            str2 = "Package must not be null.";
        }
        throw AnonymousClass000.A0X(str2);
    }

    public int getResId() {
        int i = this.mType;
        if (i == -1) {
            return ((Icon) this.mObj1).getResId();
        }
        if (i == 2) {
            return this.mInt1;
        }
        throw AnonymousClass000.A0Z(AnonymousClass000.A0m(this, "called getResId() on ").toString());
    }

    public String getResPackage() {
        int i = this.mType;
        if (i == -1) {
            return ((Icon) this.mObj1).getResPackage();
        }
        if (i == 2) {
            if (TextUtils.isEmpty(this.mString1)) {
                return ((String) this.mObj1).split(":", -1)[0];
            }
            return this.mString1;
        }
        throw AnonymousClass000.A0Z(AnonymousClass000.A0m(this, "called getResPackage() on ").toString());
    }

    public int getType() {
        int i = this.mType;
        if (i == -1) {
            return ((Icon) this.mObj1).getType();
        }
        return i;
    }

    public Uri getUri() {
        int i = this.mType;
        if (i == -1) {
            return ((Icon) this.mObj1).getUri();
        }
        if (i != 4 && i != 6) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0m(this, "called getUri() on ").toString());
        }
        return Uri.parse((String) this.mObj1);
    }

    public Icon toIcon() {
        return toIcon(null);
    }
}
