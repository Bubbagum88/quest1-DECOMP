package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.content.res.TypedArray;
import android.content.res.XmlResourceParser;
import android.graphics.RectF;
import android.util.Xml;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.Keyboard;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DynamicKeyArea implements Keyboard.KeyLayout {
    public static final String TAG = DynamicKeyArea.class.getCanonicalName();
    private float dynamicKeysTotalWidth;
    final RectF mBounds;
    private final Context mContext;
    private final float mHeight;
    List<Keyboard.Key> mKeys = new ArrayList();
    private final Keyboard.Row mParentRow;
    final int mResourceId;
    private final float mWidth;
    private final float mX;
    private final float mY;

    public DynamicKeyArea(Context context, Keyboard.Row row, float f, float f2, XmlResourceParser xmlResourceParser) {
        this.mContext = context;
        this.mParentRow = row;
        this.mY = f2;
        Keyboard keyboard = row.parent;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(Xml.asAttributeSet(xmlResourceParser), R.styleable.Keyboard);
        this.mWidth = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_keyWidth, keyboard.mTotalWidth, row.defaultWidth, row.defaultWidth, row.defaultHorizontalGap, false);
        this.mHeight = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_keyHeight, keyboard.mTotalHeight, row.defaultHeight, row.defaultHeight, keyboard.mDefaultVerticalGap, false);
        this.mX = f + Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_horizontalGap, keyboard.mTotalWidth, row.defaultHorizontalGap, row.defaultWidth, row.defaultHorizontalGap, true);
        float f3 = this.mX;
        float f4 = this.mY;
        this.mBounds = new RectF(f3, f4, this.mWidth + f3, this.mHeight + f4);
        this.mResourceId = typedArrayObtainStyledAttributes.getResourceId(R.styleable.Keyboard_id, 0);
        this.dynamicKeysTotalWidth = -1.0f;
    }

    @Override // com.oculus.panelapp.keyboardv2.Keyboard.KeyLayout
    public final float getX() {
        return this.mX;
    }

    @Override // com.oculus.panelapp.keyboardv2.Keyboard.KeyLayout
    public final float getWidth() {
        return this.mWidth;
    }

    private Keyboard getKeyboard() {
        return this.mParentRow.parent;
    }

    public final void clear() {
        this.mKeys.clear();
        this.dynamicKeysTotalWidth = -1.0f;
        getKeyboard().mLayoutInvalid = true;
    }

    public final void addKey(CharSequence charSequence, CharSequence charSequence2, KeyCode keyCode) {
        Keyboard.Key key = new Keyboard.Key(this.mParentRow);
        key.layoutIndex = this.mKeys.size();
        key.mDynamicArea = Optional.of(this);
        key.codes = new ArrayList();
        key.codes.add(Integer.valueOf(keyCode.getValue()));
        key.y = this.mY;
        key.label = charSequence2;
        key.text = charSequence;
        key.mWidthMode = Keyboard.KeyDimensionMode.FIT_CONTENT;
        key.keyTextColor = getKeyboard().mDefaultKeyTextColor;
        key.altTextColor = getKeyboard().mDefaultAltTextColor;
        key.keyTextSize = getKeyboard().mKeyTextSize;
        key.subKeyTextSize = getKeyboard().mKeySubTextSize;
        if (this.mKeys.isEmpty()) {
            key.x = this.mX;
        } else {
            key.mXMode = Keyboard.KeyPositionMode.FLOW;
        }
        this.mKeys.add(key);
        getKeyboard().mLayoutInvalid = true;
    }

    private void scrollKeysHorizontallyByDelta(float f) {
        Iterator<Keyboard.Key> it = this.mKeys.iterator();
        while (it.hasNext()) {
            it.next().x += f;
        }
        getKeyboard().mLayoutInvalid = true;
    }

    public final void scrollHorizontal(float f) {
        RectF rectF = this.mBounds;
        if (this.mKeys.size() == 0) {
            return;
        }
        Keyboard.Key key = this.mKeys.get(0);
        Keyboard.Key key2 = this.mKeys.get(r2.size() - 1);
        if (this.dynamicKeysTotalWidth == -1.0f) {
            this.dynamicKeysTotalWidth = (key2.x + key2.width) - key.x;
        }
        float f2 = rectF.right - rectF.left;
        if (f == 0.0f || this.dynamicKeysTotalWidth <= f2) {
            return;
        }
        if (f > 0.0f) {
            if (key.x == rectF.left) {
                scrollKeysHorizontallyByDelta(((key2.x - rectF.right) + key2.width) * (-1.0f));
                return;
            }
            if (key.x + f > rectF.left) {
                f = rectF.left - key.x;
            }
            scrollKeysHorizontallyByDelta(f);
            return;
        }
        if (key2.x + key2.width == rectF.right) {
            scrollKeysHorizontallyByDelta(rectF.left - key.x);
            return;
        }
        if (key2.x + key2.width + f < rectF.right) {
            f = rectF.right - (key2.x + key2.width);
        }
        scrollKeysHorizontallyByDelta(f);
    }
}
