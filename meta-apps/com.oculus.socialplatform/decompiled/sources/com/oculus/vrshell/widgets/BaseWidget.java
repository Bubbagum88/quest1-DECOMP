package com.oculus.vrshell.widgets;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.util.Log;
import com.oculus.vrshell.widgets.BaseWidgetService;
import java.lang.reflect.InvocationTargetException;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public abstract class BaseWidget {
    public static final String TAG = "BaseWidget";
    public int mHeight;
    public String mId;
    public float mOffsetPitch;
    public float mOffsetX;
    public float mOffsetY;
    public float mOffsetYaw;
    public BaseWidgetService.WidgetPosition mPosition;
    public int mWidth;

    public abstract void refresh(Context context, Canvas canvas);

    public static Bitmap createAshmemBitmap(Bitmap bitmap) {
        try {
            return (Bitmap) C1Gf.A0F(bitmap, Bitmap.class.getMethod("createAshmemBitmap", new Class[0]));
        } catch (IllegalAccessException e) {
            Log.e(TAG, "Could not invoked Bitmap.createAshmemBitmap via reflection", e);
            return null;
        } catch (NoSuchMethodException e2) {
            Log.e(TAG, "Could not find Bitmap.createAshmemBitmap via reflection", e2);
            return null;
        } catch (InvocationTargetException e3) {
            Log.e(TAG, "Bitmap.createAshmemBitmap failed", e3);
            return null;
        }
    }

    public int getHeight() {
        return this.mHeight;
    }

    public String getId() {
        return this.mId;
    }

    public float getOffsetPitch() {
        return this.mOffsetPitch;
    }

    public float getOffsetX() {
        return this.mOffsetX;
    }

    public float getOffsetY() {
        return this.mOffsetY;
    }

    public float getOffsetYaw() {
        return this.mOffsetYaw;
    }

    public BaseWidgetService.WidgetPosition getPosition() {
        return this.mPosition;
    }

    public int getWidth() {
        return this.mWidth;
    }

    public Bitmap refreshInternal(Context context) {
        Bitmap createBitmap = Bitmap.createBitmap(this.mWidth, this.mHeight, Bitmap.Config.ARGB_8888);
        new Canvas(createBitmap);
        createBitmap.getByteCount();
        throw AnonymousClass001.A0O("refresh");
    }

    public BaseWidget(String str, int i, int i2, float f, float f2, float f3, float f4, BaseWidgetService.WidgetPosition widgetPosition) {
        this.mId = str;
        this.mWidth = i;
        this.mHeight = i2;
        this.mOffsetX = f;
        this.mOffsetY = f2;
        this.mOffsetPitch = f3;
        this.mOffsetYaw = f4;
        this.mPosition = widgetPosition;
    }
}
