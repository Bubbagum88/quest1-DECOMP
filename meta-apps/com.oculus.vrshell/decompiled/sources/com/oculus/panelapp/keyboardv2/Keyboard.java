package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.content.res.XmlResourceParser;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.Log;
import android.util.TypedValue;
import android.util.Xml;
import com.facebook.infer.annotation.Assertions;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.StringTokenizer;

/* loaded from: classes.dex */
public class Keyboard {
    private static float SEARCH_DISTANCE = 1.8f;
    Key mActionKey;
    private ActionType mActionType;
    int mCellHeight;
    int mCellWidth;
    ColorStateList mDefaultAltTextColor;
    float mDefaultHeight;
    float mDefaultHorizontalGap;
    ColorStateList mDefaultKeyTextColor;
    float mDefaultVerticalGap;
    float mDefaultWidth;
    int mDisplayHeight;
    int mDisplayWidth;
    private HashMap<Integer, DynamicKeyArea> mDynamicKeyAreaMap;
    Map<String, Typeface> mFontMap;
    int[][] mGridNeighbors;
    private String mIme;
    boolean mIsAssistantInstalled;
    private boolean mIsRemoteInputEnabled;
    boolean mIsSettingsButtonDisabled;
    String mKeyFontFilePath;
    int mKeySubTextSize;
    int mKeyTextSize;
    int mKeyToHighlight;
    private String mKeyboardActionListener;
    private int mKeyboardMode;
    List<Key> mKeys;
    boolean mLayoutInvalid;
    int mProximityThreshold;
    ArrayList<Row> mRows;
    private List<Key> mShiftKeys;
    ShiftState mShiftState;
    float mTotalHeight;
    float mTotalWidth;
    public Key mTranscribeKey;
    public int mXmlLayoutResId;

    public enum KeyDimensionMode {
        FIXED,
        FIT_CONTENT
    }

    public interface KeyLayout {
        float getWidth();

        float getX();
    }

    public enum KeyPositionMode {
        FIXED,
        FLOW
    }

    public static class Row {
        public float defaultHeight;
        public float defaultHorizontalGap;
        public float defaultWidth;
        ArrayList<Key> mKeys = new ArrayList<>();
        public int mode;
        Keyboard parent;
        public int rowEdgeFlags;
        public float verticalGap;

        public Row(Context context, Keyboard keyboard, XmlResourceParser xmlResourceParser) {
            this.parent = keyboard;
            TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(Xml.asAttributeSet(xmlResourceParser), R.styleable.Keyboard);
            this.defaultWidth = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_keyWidth, keyboard.mDisplayWidth, keyboard.mDefaultWidth, keyboard.mDefaultWidth, keyboard.mDefaultHorizontalGap, false);
            this.defaultHeight = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_keyHeight, keyboard.mDisplayHeight, keyboard.mDefaultHeight, keyboard.mDefaultHeight, keyboard.mDefaultVerticalGap, false);
            this.defaultHorizontalGap = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_horizontalGap, keyboard.mDisplayWidth, keyboard.mDefaultHorizontalGap, keyboard.mDefaultWidth, keyboard.mDefaultHorizontalGap, true);
            this.verticalGap = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_verticalGap, keyboard.mDisplayHeight, keyboard.mDefaultVerticalGap, keyboard.mDefaultHeight, keyboard.mDefaultVerticalGap, true);
            typedArrayObtainStyledAttributes.recycle();
            TypedArray typedArrayObtainStyledAttributes2 = context.obtainStyledAttributes(Xml.asAttributeSet(xmlResourceParser), R.styleable.Keyboard_Row);
            this.rowEdgeFlags = typedArrayObtainStyledAttributes2.getInt(R.styleable.Keyboard_Row_rowEdgeFlags, 0);
            this.mode = typedArrayObtainStyledAttributes2.getResourceId(R.styleable.Keyboard_Row_keyboardMode, 0);
        }
    }

    public static class Key implements KeyLayout {
        public CharSequence altLabel;
        public ColorStateList altTextColor;
        public int automationId;
        public Drawable capsLockIcon;
        public List<Integer> codes;
        public boolean disabled;
        public int edgeFlags;
        public Typeface font;
        public boolean fromAutocorrection;
        public float gap;
        public float height;
        public boolean hoveredOver;
        public Drawable icon;
        public Drawable iconPreview;
        public int iconRef;
        public int id;
        public boolean isExitKey;
        public boolean isShiftPopupKeyboardDifferent;
        public Drawable keyBackground;
        private final RectF keyBounds;
        public ColorStateList keyTextColor;
        public int keyTextSize;
        public Keyboard keyboard;
        public int keyboardId;
        public KeyboardLocale keyboardLocale;
        public CharSequence label;
        public boolean labelInQuotes;
        public int layoutIndex;
        public Optional<DynamicKeyArea> mDynamicArea;
        public KeyDimensionMode mWidthMode;
        public KeyPositionMode mXMode;
        public boolean modifier;
        public boolean on;
        public CharSequence popupCharacters;
        public int popupResId;
        public boolean pressed;
        public boolean repeatable;
        public Drawable shiftIcon;
        public CharSequence shiftLabel;
        public int shiftPopupResId;
        public CharSequence shiftText;
        public boolean sticky;
        public int subKeyTextSize;
        public CharSequence subLabel;
        public Object tag;
        public CharSequence text;
        public Paint.Align textAlign;
        public float vGap;
        public float width;
        public float x;
        public float y;

        public Key(Row row) {
            this.codes = new ArrayList();
            this.font = Typeface.SANS_SERIF;
            this.mWidthMode = KeyDimensionMode.FIXED;
            this.mXMode = KeyPositionMode.FIXED;
            this.textAlign = Paint.Align.CENTER;
            this.mDynamicArea = Optional.empty();
            this.keyboardLocale = KeyboardLocale.UNKNOWN;
            this.keyBounds = new RectF();
            this.layoutIndex = row.mKeys.size();
            this.keyboard = row.parent;
            this.height = row.defaultHeight;
            this.width = row.defaultWidth;
            this.gap = row.defaultHorizontalGap;
            this.vGap = row.verticalGap;
            this.edgeFlags = row.rowEdgeFlags;
        }

        public Key(Context context, Row row, float f, float f2, XmlResourceParser xmlResourceParser, ActionType actionType) {
            String string;
            Typeface typefaceCreateFromAsset;
            Typeface typeface;
            this(row);
            this.x = f;
            this.y = f2;
            TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(Xml.asAttributeSet(xmlResourceParser), R.styleable.Keyboard);
            this.id = typedArrayObtainStyledAttributes.getResourceId(R.styleable.Keyboard_id, 0);
            this.width = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_keyWidth, this.keyboard.mDisplayWidth, row.defaultWidth, row.defaultWidth, this.keyboard.mDefaultHorizontalGap, false);
            this.height = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_keyHeight, this.keyboard.mDisplayHeight, row.defaultHeight, row.defaultHeight, this.keyboard.mDefaultVerticalGap, false);
            this.gap = Keyboard.getDimensionOrFraction(typedArrayObtainStyledAttributes, R.styleable.Keyboard_horizontalGap, this.keyboard.mDisplayWidth, row.defaultHorizontalGap, row.defaultWidth, row.defaultHorizontalGap, true);
            typedArrayObtainStyledAttributes.recycle();
            TypedArray typedArrayObtainStyledAttributes2 = context.obtainStyledAttributes(Xml.asAttributeSet(xmlResourceParser), R.styleable.Keyboard_Key);
            if (this.x > 0.0f || this.gap != this.keyboard.mDefaultHorizontalGap) {
                this.x += this.gap;
            }
            TypedValue typedValue = new TypedValue();
            typedArrayObtainStyledAttributes2.getValue(R.styleable.Keyboard_Key_codes, typedValue);
            if (typedValue.type == 16 || typedValue.type == 17) {
                this.codes.add(Integer.valueOf(typedValue.data));
            } else if (typedValue.type == 3) {
                this.codes = parseCSV(typedValue.string != null ? typedValue.string.toString() : "");
            }
            this.tag = Integer.valueOf(typedArrayObtainStyledAttributes2.getResourceId(R.styleable.Keyboard_Key_tag, 0));
            if (this.tag.equals(0)) {
                this.tag = typedArrayObtainStyledAttributes2.getString(R.styleable.Keyboard_Key_tag);
            }
            this.iconPreview = typedArrayObtainStyledAttributes2.getDrawable(R.styleable.Keyboard_Key_iconPreview);
            Drawable drawable = this.iconPreview;
            if (drawable != null) {
                drawable.setBounds(0, 0, drawable.getIntrinsicWidth(), this.iconPreview.getIntrinsicHeight());
            }
            this.keyTextColor = typedArrayObtainStyledAttributes2.getColorStateList(R.styleable.Keyboard_Key_textColor);
            if (this.keyTextColor == null) {
                this.keyTextColor = this.keyboard.mDefaultKeyTextColor;
            }
            this.altTextColor = typedArrayObtainStyledAttributes2.getColorStateList(R.styleable.Keyboard_Key_altTextColor);
            if (this.altTextColor == null) {
                this.altTextColor = this.keyboard.mDefaultAltTextColor;
            }
            this.keyTextSize = typedArrayObtainStyledAttributes2.getDimensionPixelSize(R.styleable.Keyboard_Key_textSize, this.keyboard.mKeyTextSize);
            this.subKeyTextSize = typedArrayObtainStyledAttributes2.getDimensionPixelSize(R.styleable.Keyboard_Key_subTextSize, this.keyboard.mKeySubTextSize);
            String string2 = typedArrayObtainStyledAttributes2.getString(R.styleable.Keyboard_Key_textAlign);
            this.textAlign = string2 == null ? Paint.Align.CENTER : Paint.Align.valueOf(string2.toUpperCase());
            this.popupCharacters = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_popupCharacters);
            this.popupResId = typedArrayObtainStyledAttributes2.getResourceId(R.styleable.Keyboard_Key_popupKeyboard, 0);
            this.isShiftPopupKeyboardDifferent = typedArrayObtainStyledAttributes2.getBoolean(R.styleable.Keyboard_Key_isShiftPopupKeyboardDifferent, false);
            if (this.isShiftPopupKeyboardDifferent) {
                this.shiftPopupResId = typedArrayObtainStyledAttributes2.getResourceId(R.styleable.Keyboard_Key_shiftPopupKeyboard, 0);
            } else {
                this.shiftPopupResId = this.popupResId;
            }
            this.keyboardId = typedArrayObtainStyledAttributes2.getResourceId(R.styleable.Keyboard_Key_keyboard, 0);
            this.repeatable = typedArrayObtainStyledAttributes2.getBoolean(R.styleable.Keyboard_Key_isRepeatable, false);
            this.modifier = typedArrayObtainStyledAttributes2.getBoolean(R.styleable.Keyboard_Key_isModifier, false);
            this.sticky = typedArrayObtainStyledAttributes2.getBoolean(R.styleable.Keyboard_Key_isSticky, false);
            this.isExitKey = typedArrayObtainStyledAttributes2.getBoolean(R.styleable.Keyboard_Key_isExitKey, false);
            this.edgeFlags = typedArrayObtainStyledAttributes2.getInt(R.styleable.Keyboard_Key_keyEdgeFlags, 0);
            this.edgeFlags = row.rowEdgeFlags | this.edgeFlags;
            this.iconRef = typedArrayObtainStyledAttributes2.getResourceId(R.styleable.Keyboard_Key_keyIcon, 0);
            this.icon = typedArrayObtainStyledAttributes2.getDrawable(R.styleable.Keyboard_Key_keyIcon);
            this.shiftIcon = typedArrayObtainStyledAttributes2.getDrawable(R.styleable.Keyboard_Key_shiftKeyIcon);
            this.capsLockIcon = typedArrayObtainStyledAttributes2.getDrawable(R.styleable.Keyboard_Key_capsLockIcon);
            Drawable drawable2 = this.icon;
            if (drawable2 != null) {
                drawable2.setBounds(0, 0, drawable2.getIntrinsicWidth(), this.icon.getIntrinsicHeight());
            }
            Drawable drawable3 = this.shiftIcon;
            if (drawable3 != null) {
                drawable3.setBounds(0, 0, drawable3.getIntrinsicWidth(), this.shiftIcon.getIntrinsicHeight());
            }
            Drawable drawable4 = this.capsLockIcon;
            if (drawable4 != null) {
                drawable4.setBounds(0, 0, drawable4.getIntrinsicWidth(), this.capsLockIcon.getIntrinsicHeight());
            }
            String string3 = typedArrayObtainStyledAttributes2.getString(R.styleable.Keyboard_Key_keyboardLocale);
            this.keyboardLocale = string3 != null ? KeyboardLocale.valueOf(string3.toUpperCase()) : KeyboardLocale.UNKNOWN;
            CharSequence text = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_fontPath);
            if (text != null) {
                string = text.toString();
            } else {
                string = this.keyboard.mKeyFontFilePath;
            }
            if (this.keyboard.mFontMap.containsKey(string)) {
                typeface = this.keyboard.mFontMap.get(string);
            } else {
                if (string == "Fonts/Roboto-Regular.ttf") {
                    typefaceCreateFromAsset = Typeface.SANS_SERIF;
                } else {
                    typefaceCreateFromAsset = Typeface.createFromAsset(context.getAssets(), string);
                }
                this.keyboard.mFontMap.put(string, typefaceCreateFromAsset);
                typeface = typefaceCreateFromAsset;
            }
            this.font = typeface;
            this.label = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_keyLabel);
            this.subLabel = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_keySubLabel);
            this.altLabel = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_keyAltLabel);
            this.text = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_keyOutputText);
            this.shiftLabel = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_shiftKeyLabel);
            this.shiftText = typedArrayObtainStyledAttributes2.getText(R.styleable.Keyboard_Key_shiftKeyOutputText);
            this.keyBackground = typedArrayObtainStyledAttributes2.getDrawable(R.styleable.Keyboard_Key_background);
            if (this.codes.isEmpty() && !TextUtils.isEmpty(this.label)) {
                this.codes.add(Integer.valueOf(this.label.charAt(0) - 0));
            }
            if (this.codes.get(0).intValue() == KeyCode.ACTION_KEY.value) {
                CharSequence charSequence = this.label;
                CharSequence charSequence2 = this.subLabel;
                CharSequence charSequence3 = this.shiftLabel;
                Drawable drawable5 = this.icon;
                Drawable drawable6 = this.capsLockIcon;
                this.label = null;
                this.subLabel = null;
                this.shiftLabel = null;
                this.icon = null;
                this.shiftIcon = null;
                this.capsLockIcon = null;
                switch (actionType) {
                    case GO:
                        if (charSequence == null) {
                            if (drawable5 != null) {
                                this.icon = drawable5;
                                break;
                            }
                        } else {
                            this.label = charSequence;
                            this.subLabel = charSequence2;
                            this.shiftLabel = charSequence3;
                            this.capsLockIcon = drawable6;
                            break;
                        }
                        break;
                    case NEWLINE:
                        this.icon = context.getDrawable(R.drawable.ic_keyboard_enter_outline_24);
                        break;
                    case SEARCH:
                        this.icon = context.getDrawable(R.drawable.ic_search_outline_24);
                        break;
                    case NEXT:
                        this.icon = context.getDrawable(R.drawable.ic_arrow_right_circle_outline_24);
                        break;
                    case SEND:
                        this.icon = context.getDrawable(R.drawable.ic_send_outline_24);
                        break;
                    case DONE:
                        this.icon = context.getDrawable(R.drawable.ic_check_outline_24);
                        break;
                    default:
                        this.icon = context.getDrawable(R.drawable.ic_keyboard_enter_outline_24);
                        break;
                }
            }
            if (this.codes.get(0).intValue() == KeyCode.TRANSCRIBE.value) {
                this.disabled = !this.keyboard.mIsAssistantInstalled;
            } else if (this.codes.get(0).intValue() == KeyCode.SETTINGS.value) {
                this.disabled = this.keyboard.mIsSettingsButtonDisabled;
            }
            typedArrayObtainStyledAttributes2.recycle();
        }

        public final void onReleased() {
            this.pressed = false;
            if (!this.sticky || this.codes.isEmpty() || this.codes.get(0).intValue() == KeyCode.TRANSCRIBE.value) {
                return;
            }
            this.on = !this.on;
        }

        private static List<Integer> parseCSV(String str) {
            int iIndexOf = 0;
            if (str.length() > 0) {
                int i = 1;
                while (true) {
                    iIndexOf = str.indexOf(",", iIndexOf + 1);
                    if (iIndexOf <= 0) {
                        break;
                    }
                    i++;
                }
                iIndexOf = i;
            }
            ArrayList arrayList = new ArrayList(iIndexOf);
            StringTokenizer stringTokenizer = new StringTokenizer(str, ",");
            while (stringTokenizer.hasMoreTokens()) {
                try {
                    arrayList.add(Integer.valueOf(Integer.parseInt(stringTokenizer.nextToken())));
                } catch (NumberFormatException unused) {
                    Log.e("Keyboard", "Error parsing keycodes " + str);
                }
            }
            return arrayList;
        }

        public final RectF getBounds() {
            if (!this.mDynamicArea.isPresent()) {
                if (this.keyBounds.isEmpty()) {
                    RectF rectF = this.keyBounds;
                    float f = this.x;
                    rectF.left = f;
                    rectF.right = f + this.width;
                    float f2 = this.y;
                    rectF.top = f2;
                    rectF.bottom = f2 + this.height;
                }
            } else {
                RectF rectF2 = this.mDynamicArea.get().mBounds;
                this.keyBounds.left = Math.max(this.x, rectF2.left);
                this.keyBounds.right = Math.min(this.x + this.width, rectF2.right);
                this.keyBounds.top = Math.max(this.y, rectF2.top);
                this.keyBounds.bottom = Math.min(this.y + this.height, rectF2.bottom);
            }
            return this.keyBounds;
        }

        public final int[] getCurrentDrawableState(int i) {
            int iIndexOf;
            KeyState keyState = new KeyState();
            keyState.add(android.R.attr.state_enabled);
            if (this.disabled && (iIndexOf = KeyState.indexOf(android.R.attr.state_enabled)) >= 0) {
                keyState.mState[iIndexOf] = 0;
            }
            if ((this.keyboardId == i) && this.iconRef != R.drawable.ic_arrow_left_circle_outline_24 && this.iconRef != R.drawable.ic_arrow_right_circle_outline_24 && this.iconRef != R.drawable.ic_chevron_left_filled_24 && this.iconRef != R.drawable.ic_chevron_right_filled_24) {
                keyState.add(android.R.attr.state_pressed);
            }
            if (this.hoveredOver) {
                keyState.add(android.R.attr.state_hovered);
            }
            if (this.pressed) {
                keyState.add(android.R.attr.state_pressed);
            }
            if (this.sticky) {
                keyState.add(android.R.attr.state_checkable);
                if (this.on) {
                    keyState.add(android.R.attr.state_checked);
                }
            }
            Arrays.fill(keyState.mOutputArray, 0);
            int i2 = 0;
            for (int i3 : keyState.mState) {
                if (i3 != 0) {
                    keyState.mOutputArray[i2] = i3;
                    i2++;
                }
            }
            return keyState.mOutputArray;
        }

        @Override // com.oculus.panelapp.keyboardv2.Keyboard.KeyLayout
        public final float getX() {
            return this.x;
        }

        @Override // com.oculus.panelapp.keyboardv2.Keyboard.KeyLayout
        public final float getWidth() {
            return this.width;
        }

        public String toString() {
            StringBuilder sb = new StringBuilder();
            sb.append(Key.class.getCanonicalName());
            sb.append("\n\tlabel: ");
            sb.append(this.label);
            sb.append("\n\tshiftLabel: ");
            sb.append(this.shiftLabel);
            sb.append("\n\tcodes: ");
            sb.append(!this.codes.isEmpty() ? this.codes.toString() : "empty");
            sb.append("\n\tx: ");
            sb.append(this.x);
            sb.append("\n\ty: ");
            sb.append(this.y);
            sb.append("\n\tmXMode: ");
            sb.append(this.mXMode.name());
            sb.append("\n\twidth: ");
            sb.append(this.width);
            sb.append("\n\theight: ");
            sb.append(this.height);
            sb.append("\n\tmWidthMode: ");
            sb.append(this.mWidthMode.name());
            return sb.toString();
        }
    }

    public Keyboard(Context context, int i) {
        this(context, i, ActionType.UNKNOWN, false, false, false);
    }

    public Keyboard(Context context, int i, ActionType actionType, boolean z, boolean z2, boolean z3) {
        this(context, i, 0, context.getResources().getDisplayMetrics().widthPixels, context.getResources().getDisplayMetrics().heightPixels, actionType, z, z2, z3);
    }

    private Keyboard(Context context, int i, int i2, int i3, int i4, ActionType actionType, boolean z, boolean z2, boolean z3) {
        this.mKeyFontFilePath = "Fonts/Roboto-Regular.ttf";
        this.mShiftState = ShiftState.OFF;
        this.mLayoutInvalid = false;
        this.mFontMap = new HashMap();
        this.mRows = new ArrayList<>();
        this.mActionType = actionType;
        this.mIsRemoteInputEnabled = z;
        this.mIsAssistantInstalled = z2;
        this.mIsSettingsButtonDisabled = z3;
        this.mDisplayWidth = i3;
        this.mDisplayHeight = i4;
        this.mXmlLayoutResId = i;
        this.mDefaultHorizontalGap = 0.0f;
        this.mDefaultWidth = this.mDisplayWidth / 10.0f;
        this.mDefaultVerticalGap = 0.0f;
        this.mDefaultHeight = this.mDefaultWidth;
        this.mKeys = new ArrayList();
        this.mShiftKeys = new ArrayList();
        this.mDynamicKeyAreaMap = new HashMap<>();
        this.mKeyboardMode = 0;
        loadKeyboard(context, context.getResources().getXml(this.mXmlLayoutResId));
        fixupRemoteInput();
    }

    public final void disableKeysByTag(String str) {
        for (Key key : this.mKeys) {
            if (key.tag != null && (key.tag instanceof String) && str.equals((String) key.tag)) {
                key.disabled = true;
            }
        }
    }

    public final void disableKeyBackground(Context context, int i, int i2) {
        Drawable drawable = context.getDrawable(R.drawable.keyboard_key_background_secondary_v4);
        if (drawable != null) {
            this.mRows.get(0).mKeys.get(i2).keyBackground = drawable;
        }
    }

    public final List<Key> getKeys() {
        if (this.mKeys.isEmpty()) {
            Iterator<Row> it = this.mRows.iterator();
            while (it.hasNext()) {
                this.mKeys.addAll(it.next().mKeys);
            }
            Iterator<DynamicKeyArea> it2 = this.mDynamicKeyAreaMap.values().iterator();
            while (it2.hasNext()) {
                this.mKeys.addAll(it2.next().mKeys);
            }
        }
        return this.mKeys;
    }

    public final DynamicKeyArea getDynamicKeyArea(int i) {
        return (DynamicKeyArea) Assertions.assertNotNull(this.mDynamicKeyAreaMap.get(Integer.valueOf(i)));
    }

    public final boolean setShifted(ShiftState shiftState) {
        if (shiftState == this.mShiftState) {
            return false;
        }
        Iterator<Key> it = this.mShiftKeys.iterator();
        while (true) {
            boolean z = true;
            if (it.hasNext()) {
                Key next = it.next();
                if (shiftState != ShiftState.CAPS_LOCK) {
                    z = false;
                }
                next.on = z;
            } else {
                this.mShiftState = shiftState;
                return true;
            }
        }
    }

    public final boolean isShifted() {
        return this.mShiftState == ShiftState.ON || this.mShiftState == ShiftState.CAPS_LOCK;
    }

    public final String getIme() {
        String str = this.mIme;
        return str != null ? str : "simple";
    }

    public final String getListener() {
        String str = this.mKeyboardActionListener;
        return str != null ? str : "KeyboardPanelApp";
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0042, code lost:
    
        r4 = r28.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0046, code lost:
    
        if (r4 == r12) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0048, code lost:
    
        if (r4 != 3) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0058, code lost:
    
        if (((java.lang.String) com.facebook.infer.annotation.Assertions.assertNotNull(r28.getName())).equals("Row") == false) goto L87;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void loadKeyboard(android.content.Context r27, android.content.res.XmlResourceParser r28) {
        /*
            Method dump skipped, instructions count: 563
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.keyboardv2.Keyboard.loadKeyboard(android.content.Context, android.content.res.XmlResourceParser):void");
    }

    public static float getDimensionOrFraction(TypedArray typedArray, int i, float f, float f2, float f3, float f4, boolean z) {
        TypedValue typedValuePeekValue = typedArray.peekValue(i);
        if (typedValuePeekValue == null) {
            return f2;
        }
        if (typedValuePeekValue.type == 3) {
            return calculateDefaultKeySpan(typedArray.getString(i), f3, f4, z);
        }
        if (typedValuePeekValue.type == 5) {
            return typedArray.getDimension(i, f2);
        }
        if (typedValuePeekValue.type != 6) {
            return f2;
        }
        int i2 = (int) f;
        return typedArray.getFraction(i, i2, i2, f2);
    }

    private static float calculateDefaultKeySpan(String str, float f, float f2, boolean z) throws NumberFormatException {
        float f3 = z ? f2 : f;
        if (str == null || !str.startsWith("spanDefaultKeys_")) {
            Log.w("Keyboard", String.format("Invalid specification format: %s", str));
            return f3;
        }
        String strSubstring = str.substring(16);
        try {
            int i = Integer.parseInt(strSubstring);
            if (i > 0) {
                return (i * f) + (((z ? 1 : -1) + i) * f2);
            }
            Log.w("Keyboard", "Zero or negative values are not supported for spanDefaultKeys");
            return f3;
        } catch (NumberFormatException e) {
            Log.w("Keyboard", String.format("Value \"%s\" could not be parsed as an integer", strSubstring), e);
            return f3;
        }
    }

    private void fixupRemoteInput() {
        if (this.mIsRemoteInputEnabled) {
            return;
        }
        int i = -1;
        int i2 = -1;
        for (int i3 = 0; i3 < this.mKeys.size(); i3++) {
            Key key = this.mKeys.get(i3);
            if (key.text != null && key.text.toString().equals(" ")) {
                i = i3;
            } else if (!key.codes.isEmpty() && key.codes.get(0).intValue() == KeyCode.PHONE_INPUT.value) {
                i2 = i3;
            }
        }
        if (i < 0 || i2 < 0) {
            return;
        }
        Key key2 = this.mKeys.get(i);
        key2.width += key2.gap + this.mDefaultWidth;
        this.mKeys.remove(i2);
    }
}
