package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.util.TypedValue;
import android.util.Xml;
import android.view.View;
import com.oculus.qplclient.Utils;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.2xX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14342xX {
    public float A00;
    public int A01;
    public int A02;
    public Integer A03;
    public String A04;
    public String A05;
    public boolean A06;
    public boolean A07;

    public static void A01(View view, HashMap<String, C14342xX> map) {
        Method A0l;
        Object[] objArr;
        Class<?> cls = view.getClass();
        Iterator<String> it = map.keySet().iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            C14342xX c14342xX = map.get(A0d);
            String A05 = !c14342xX.A07 ? C03K.A05("set", A0d) : A0d;
            try {
                switch (c14342xX.A03.intValue()) {
                    case 0:
                        A0l = AnonymousClass001.A0l(Integer.TYPE, cls, A05);
                        objArr = AnonymousClass001.A1a(c14342xX.A02);
                        break;
                    case 1:
                        A0l = AnonymousClass001.A0l(Float.TYPE, cls, A05);
                        objArr = new Object[]{Float.valueOf(c14342xX.A00)};
                        break;
                    case 2:
                        A0l = AnonymousClass001.A0l(Integer.TYPE, cls, A05);
                        objArr = AnonymousClass001.A1a(c14342xX.A01);
                        break;
                    case 3:
                        A0l = AnonymousClass001.A0l(Drawable.class, cls, A05);
                        ColorDrawable colorDrawable = new ColorDrawable();
                        colorDrawable.setColor(c14342xX.A01);
                        objArr = new Object[]{colorDrawable};
                        break;
                    case 4:
                        A0l = AnonymousClass001.A0l(CharSequence.class, cls, A05);
                        objArr = new Object[]{c14342xX.A05};
                        break;
                    case 5:
                        A0l = AnonymousClass001.A0l(Boolean.TYPE, cls, A05);
                        objArr = new Object[]{Boolean.valueOf(c14342xX.A06)};
                        break;
                    case 6:
                        A0l = AnonymousClass001.A0l(Float.TYPE, cls, A05);
                        objArr = new Object[]{Float.valueOf(c14342xX.A00)};
                        break;
                    case 7:
                        A0l = AnonymousClass001.A0l(Integer.TYPE, cls, A05);
                        objArr = AnonymousClass001.A1a(c14342xX.A02);
                        break;
                    default:
                        continue;
                }
                A0l.invoke(view, objArr);
            } catch (IllegalAccessException e) {
                Log.e("TransitionLayout", C03K.A0E(" Custom Attribute \"", A0d, "\" not found on ", cls.getName()));
                e.printStackTrace();
            } catch (NoSuchMethodException e2) {
                Log.e("TransitionLayout", e2.getMessage());
                String name = cls.getName();
                Log.e("TransitionLayout", C03K.A0E(" Custom Attribute \"", A0d, "\" not found on ", name));
                Log.e("TransitionLayout", C03K.A0C(name, " must have a method ", A05));
            } catch (InvocationTargetException e3) {
                Log.e("TransitionLayout", C03K.A0E(" Custom Attribute \"", A0d, "\" not found on ", cls.getName()));
                e3.printStackTrace();
            }
        }
    }

    private final void A02(Object value) {
        switch (this.A03.intValue()) {
            case 0:
            case 7:
                this.A02 = C1Gc.A07(value);
                break;
            case 1:
            case 6:
                this.A00 = ((Float) value).floatValue();
                break;
            case 2:
            case 3:
                this.A01 = C1Gc.A07(value);
                break;
            case 4:
                this.A05 = (String) value;
                break;
            case 5:
                this.A06 = AnonymousClass001.A1Y(value);
                break;
        }
    }

    public C14342xX(Integer name, Object attributeType, String value, boolean method) {
        this.A07 = false;
        this.A04 = value;
        this.A03 = name;
        this.A07 = method;
        A02(attributeType);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Lorg/xmlpull/v1/XmlPullParser;Ljava/util/HashMap<Ljava/lang/String;LX/2xX;>;)V */
    public static void A00(Context context, HashMap parser, XmlPullParser custom) {
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(Xml.asAttributeSet(custom), C4XT.A04);
        int indexCount = obtainStyledAttributes.getIndexCount();
        String str = null;
        Object obj = null;
        Integer num = null;
        boolean z = false;
        for (int i = 0; i < indexCount; i++) {
            int index = obtainStyledAttributes.getIndex(i);
            if (index == 0) {
                str = obtainStyledAttributes.getString(index);
                if (str != null && str.length() > 0) {
                    StringBuilder A0g = AnonymousClass001.A0g();
                    A0g.append(Character.toUpperCase(str.charAt(0)));
                    str = AnonymousClass001.A0Z(str.substring(1), A0g);
                }
            } else if (index == 10) {
                str = obtainStyledAttributes.getString(index);
                z = true;
            } else if (index == 1) {
                obj = Boolean.valueOf(obtainStyledAttributes.getBoolean(index, false));
                num = AnonymousClass004.A06;
            } else if (index == 3) {
                num = AnonymousClass004.A03;
                obj = Integer.valueOf(obtainStyledAttributes.getColor(index, 0));
            } else if (index == 2) {
                num = AnonymousClass004.A04;
                obj = Integer.valueOf(obtainStyledAttributes.getColor(index, 0));
            } else if (index == 7) {
                num = AnonymousClass004.A07;
                obj = Float.valueOf(TypedValue.applyDimension(1, obtainStyledAttributes.getDimension(index, Utils.MEMORY_PRESSURE_0), C1Gc.A0M(context)));
            } else if (index == 4) {
                num = AnonymousClass004.A07;
                obj = Float.valueOf(obtainStyledAttributes.getDimension(index, Utils.MEMORY_PRESSURE_0));
            } else if (index == 5) {
                num = AnonymousClass004.A01;
                obj = Float.valueOf(obtainStyledAttributes.getFloat(index, Float.NaN));
            } else if (index == 6) {
                num = AnonymousClass004.A00;
                obj = Integer.valueOf(obtainStyledAttributes.getInteger(index, -1));
            } else if (index == 9) {
                num = AnonymousClass004.A05;
                obj = obtainStyledAttributes.getString(index);
            } else if (index == 8) {
                num = AnonymousClass004.A08;
                int resourceId = obtainStyledAttributes.getResourceId(index, -1);
                if (resourceId == -1) {
                    resourceId = obtainStyledAttributes.getInt(index, -1);
                }
                obj = Integer.valueOf(resourceId);
            }
        }
        if (str != null && obj != null) {
            parser.put(str, new C14342xX(num, obj, str, z));
        }
        obtainStyledAttributes.recycle();
    }

    public C14342xX(C14342xX source, Object value) {
        this.A07 = false;
        this.A04 = source.A04;
        this.A03 = source.A03;
        A02(value);
    }
}
