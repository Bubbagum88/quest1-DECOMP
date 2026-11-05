package com.oculus.vrshell.widgets;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.util.Log;
import com.oculus.vrshell.widgets.BaseWidgetService;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public abstract class BaseWidget {
    private static final String TAG = "BaseWidget";
    private int mHeight;
    private String mId;
    private float mOffsetPitch;
    private float mOffsetX;
    private float mOffsetY;
    private float mOffsetYaw;
    private BaseWidgetService.WidgetPosition mPosition;
    private int mWidth;

    public abstract void refresh(Context context, Canvas canvas);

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

    public String getId() {
        return this.mId;
    }

    public int getWidth() {
        return this.mWidth;
    }

    public int getHeight() {
        return this.mHeight;
    }

    public float getOffsetX() {
        return this.mOffsetX;
    }

    public float getOffsetY() {
        return this.mOffsetY;
    }

    public float getOffsetPitch() {
        return this.mOffsetPitch;
    }

    public float getOffsetYaw() {
        return this.mOffsetYaw;
    }

    public BaseWidgetService.WidgetPosition getPosition() {
        return this.mPosition;
    }

    Bitmap refreshInternal(Context context) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(this.mWidth, this.mHeight, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        Log.i(TAG, "Created bitmap (" + this.mWidth + "x" + this.mHeight + ") of size:  " + bitmapCreateBitmap.getByteCount());
        refresh(context, canvas);
        Bitmap bitmapCreateAshmemBitmap = createAshmemBitmap(bitmapCreateBitmap);
        if (bitmapCreateAshmemBitmap != null) {
            bitmapCreateBitmap.recycle();
        }
        return bitmapCreateAshmemBitmap;
    }

    private static Bitmap createAshmemBitmap(Bitmap bitmap) {
        try {
            return (Bitmap) Bitmap.class.getMethod("createAshmemBitmap", new Class[0]).invoke(bitmap, new Object[0]);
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
}
