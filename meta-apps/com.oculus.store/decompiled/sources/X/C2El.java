package X;

import android.R;
import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Configuration;
import android.graphics.Canvas;
import android.graphics.Outline;
import android.graphics.Rect;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import android.graphics.drawable.InsetDrawable;
import android.graphics.drawable.NinePatchDrawable;
import android.graphics.drawable.StateListDrawable;
import android.os.Build;
import android.os.Bundle;
import android.text.Editable;
import android.text.Layout;
import android.text.SpannableStringBuilder;
import android.text.Spanned;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.text.method.KeyListener;
import android.text.method.QwertyKeyListener;
import android.text.style.AbsoluteSizeSpan;
import android.text.style.BackgroundColorSpan;
import android.text.style.ForegroundColorSpan;
import android.view.ActionMode;
import android.view.DragEvent;
import android.view.KeyEvent;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.view.inputmethod.InputMethodManager;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.2El, reason: invalid class name */
/* loaded from: classes.dex */
public class C2El extends C2FC {
    public static final KeyListener A0d;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public C22P A05;
    public AnonymousClass208 A06;
    public C2AZ A07;
    public InterfaceC48192Su A08;
    public InterfaceC48182St A09;
    public InterfaceC47852Rj A0A;
    public String A0B;
    public String A0C;
    public String A0D;
    public List<String> A0E;
    public CopyOnWriteArrayList<TextWatcher> A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public float A0L;
    public float A0M;
    public C2MI A0N;
    public C11190eM A0O;
    public String A0P;
    public String A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public final InputMethodManager A0X;
    public final C45762Hs A0Y;
    public final String A0Z;
    public final int A0a;
    public final int A0b;
    public final int A0c;

    static {
        QwertyKeyListener instanceForFullKeyboard = QwertyKeyListener.getInstanceForFullKeyboard();
        C12060fs.A0L(instanceForFullKeyboard);
        A0d = instanceForFullKeyboard;
    }

    public C2El(Context context) {
        super(context, null);
        this.A0Z = "ReactEditText";
        this.A0c = ViewConfiguration.get(context).getScaledTouchSlop();
        this.A01 = -1;
        this.A00 = -1;
        this.A07 = C2AZ.A04;
        Object systemService = context.getSystemService("input_method");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.view.inputmethod.InputMethodManager");
        this.A0X = (InputMethodManager) systemService;
        this.A0a = getGravity() & 8388615;
        this.A0b = getGravity() & 112;
        this.A02 = 0;
        this.A0J = false;
        this.A0T = false;
        this.A0F = null;
        this.A04 = getInputType();
        if (this.A0N == null) {
            this.A0N = new C2MI();
        }
        this.A09 = null;
        this.A0Y = new C45762Hs();
        A03();
        setOutlineProvider(new ViewOutlineProvider() { // from class: X.2IU
            public final Rect A00 = AnonymousClass000.A0G();

            @Override // android.view.ViewOutlineProvider
            public final void getOutline(View view, Outline outline) {
                DrawableWrapper drawableWrapper;
                boolean zA0c = C12060fs.A0c(view, outline);
                ViewOutlineProvider.BACKGROUND.getOutline(view, outline);
                Drawable background = view.getBackground();
                if (background != null) {
                    Drawable current = null;
                    Drawable drawable = (!(background instanceof InsetDrawable) || (drawableWrapper = (DrawableWrapper) background) == null) ? null : drawableWrapper.getDrawable();
                    if ((drawable instanceof StateListDrawable) && drawable != null) {
                        current = drawable.getCurrent();
                    }
                    if (current instanceof NinePatchDrawable) {
                        Rect rect = this.A00;
                        background.getPadding(rect);
                        if (view.getPaddingLeft() < rect.left || view.getPaddingTop() < rect.top || view.getPaddingRight() < rect.right || view.getPaddingBottom() < rect.bottom) {
                            outline.setRect(zA0c ? 1 : 0, zA0c ? 1 : 0, view.getWidth(), view.getHeight());
                        }
                    }
                }
            }
        });
        final boolean zIsFocusable = isFocusable();
        final int importantForAccessibility = getImportantForAccessibility();
        AbstractC45422Fe.A05(this, new C2Er(importantForAccessibility, zIsFocusable) { // from class: X.2JJ
            @Override // X.C2Er, X.C45492Gc
            public final boolean A0E(View view, int i, Bundle bundle) {
                C12060fs.A0P(view, 0);
                if (i != 16) {
                    return super.A0E(view, i, bundle);
                }
                C2El c2El = this.A00;
                Editable text = c2El.getText();
                if (text == null) {
                    throw AnonymousClass001.A0W();
                }
                int length = text.length();
                if (length > 0) {
                    c2El.setSelection(length);
                }
                return C2El.A08(c2El);
            }
        });
        ActionMode.Callback callback = new ActionMode.Callback() { // from class: X.2JM
            @Override // android.view.ActionMode.Callback
            public final boolean onActionItemClicked(ActionMode actionMode, MenuItem menuItem) {
                return false;
            }

            @Override // android.view.ActionMode.Callback
            public final boolean onCreateActionMode(ActionMode actionMode, Menu menu) {
                C12060fs.A0P(menu, 1);
                C2El c2El = this.A00;
                KeyListener keyListener = C2El.A0d;
                if (c2El.A0H) {
                    return false;
                }
                if (c2El.isEnabled() && c2El.isInTouchMode() && c2El.getShowSoftInputOnFocus()) {
                    c2El.A0X.showSoftInput(c2El, 0);
                }
                menu.removeItem(R.id.pasteAsPlainText);
                return true;
            }

            @Override // android.view.ActionMode.Callback
            public final void onDestroyActionMode(ActionMode actionMode) {
            }

            @Override // android.view.ActionMode.Callback
            public final boolean onPrepareActionMode(ActionMode actionMode, Menu menu) {
                return true;
            }
        };
        setCustomSelectionActionModeCallback(callback);
        setCustomInsertionActionModeCallback(callback);
    }

    public static final int A02(C2El c2El, int i) {
        int length;
        if (c2El.getText() == null) {
            length = 0;
        } else {
            Editable text = c2El.getText();
            if (text == null) {
                throw new IllegalStateException("Required value was null.");
            }
            length = text.length();
        }
        return (int) Math.max(0.0d, Math.min(i, length));
    }

    private final void A03() {
        C45762Hs c45762Hs = this.A0Y;
        setTextSize(0, c45762Hs.A02());
        float fA00 = c45762Hs.A00();
        if (Float.isNaN(fA00)) {
            return;
        }
        setLetterSpacing(fA00);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    private final void A04() {
        String str = this.A0Q;
        int i = 6;
        if (str != null) {
            switch (str.hashCode()) {
                case -1273775369:
                    if (str.equals("previous")) {
                        i = 7;
                        break;
                    }
                    break;
                case -906336856:
                    if (str.equals("search")) {
                        i = 3;
                        break;
                    }
                    break;
                case 3304:
                    if (str.equals("go")) {
                        i = 2;
                        break;
                    }
                    break;
                case 3377907:
                    if (str.equals("next")) {
                        i = 5;
                        break;
                    }
                    break;
                case 3387192:
                    if (str.equals("none")) {
                        i = 1;
                        break;
                    }
                    break;
                case 3526536:
                    if (str.equals("send")) {
                        i = 4;
                        break;
                    }
                    break;
            }
        }
        if (this.A0T) {
            i |= 33554432;
        }
        setImeOptions(i);
    }

    public static final void A05(C2MA c2ma, C2El c2El) {
        C2Fd c2Fd;
        C45452Fh c45452Fh;
        if (((c2El.getInputType() & 144) == 0 || !TextUtils.equals(c2El.getText(), c2ma.A04)) && c2ma.A00 >= c2El.A02) {
            Spanned spanned = c2ma.A04;
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(spanned);
            Editable text = c2El.getText();
            if (text == null) {
                throw new IllegalStateException("Required value was null.");
            }
            for (Object obj : text.getSpans(0, c2El.length(), Object.class)) {
                int spanFlags = text.getSpanFlags(obj);
                boolean z = (spanFlags & 33) == 33;
                if (obj instanceof AnonymousClass270) {
                    text.removeSpan(obj);
                }
                if (z) {
                    int spanStart = text.getSpanStart(obj);
                    int spanEnd = text.getSpanEnd(obj);
                    text.removeSpan(obj);
                    int i = spanStart;
                    if (spanStart <= spannableStringBuilder.length() && spanEnd <= spannableStringBuilder.length()) {
                        while (true) {
                            if (i >= spanEnd) {
                                spannableStringBuilder.setSpan(obj, spanStart, spanEnd, spanFlags);
                                break;
                            } else if (text.charAt(i) == spannableStringBuilder.charAt(i)) {
                                i++;
                            }
                        }
                    }
                }
            }
            Object[] spans = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C47732Qw.class);
            C12060fs.A0O(spans);
            for (Object obj2 : spans) {
                AbsoluteSizeSpan absoluteSizeSpan = (AbsoluteSizeSpan) obj2;
                C12060fs.A0P(absoluteSizeSpan, 0);
                if (absoluteSizeSpan.getSize() == c2El.A0Y.A02()) {
                    spannableStringBuilder.removeSpan(obj2);
                }
            }
            Object[] spans2 = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C47722Qv.class);
            C12060fs.A0O(spans2);
            for (Object obj3 : spans2) {
                BackgroundColorSpan backgroundColorSpan = (BackgroundColorSpan) obj3;
                C12060fs.A0P(backgroundColorSpan, 0);
                int backgroundColor = backgroundColorSpan.getBackgroundColor();
                Drawable background = c2El.getBackground();
                if ((background instanceof C2Fd) && (c2Fd = (C2Fd) background) != null && (c45452Fh = c2Fd.A05) != null && backgroundColor == Integer.valueOf(c45452Fh.A00).intValue()) {
                    spannableStringBuilder.removeSpan(obj3);
                }
            }
            Object[] spans3 = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C47712Qu.class);
            C12060fs.A0O(spans3);
            for (Object obj4 : spans3) {
                ForegroundColorSpan foregroundColorSpan = (ForegroundColorSpan) obj4;
                C12060fs.A0P(foregroundColorSpan, 0);
                if (foregroundColorSpan.getForegroundColor() == c2El.getCurrentTextColor()) {
                    spannableStringBuilder.removeSpan(obj4);
                }
            }
            Object[] spans4 = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C2KC.class);
            C12060fs.A0O(spans4);
            for (Object obj5 : spans4) {
                if ((c2El.getPaintFlags() & 16) != 0) {
                    spannableStringBuilder.removeSpan(obj5);
                }
            }
            Object[] spans5 = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C2LD.class);
            C12060fs.A0O(spans5);
            for (Object obj6 : spans5) {
                if ((c2El.getPaintFlags() & 8) != 0) {
                    spannableStringBuilder.removeSpan(obj6);
                }
            }
            Object[] spans6 = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C46442Ky.class);
            C12060fs.A0O(spans6);
            for (Object obj7 : spans6) {
                C46442Ky c46442Ky = (C46442Ky) obj7;
                C12060fs.A0P(c46442Ky, 0);
                if (c46442Ky.A00 == c2El.A0Y.A00()) {
                    spannableStringBuilder.removeSpan(obj7);
                }
            }
            int i2 = c2El.A00;
            if (i2 == -1) {
                i2 = 0;
            }
            int i3 = c2El.A01;
            if (i3 == -1) {
                i3 = 400;
            }
            Object[] spans7 = spannableStringBuilder.getSpans(0, spannableStringBuilder.length(), C45192Dm.class);
            C12060fs.A0O(spans7);
            for (Object obj8 : spans7) {
                C45192Dm c45192Dm = (C45192Dm) obj8;
                C12060fs.A0P(c45192Dm, 0);
                int i4 = c45192Dm.A00;
                if (i4 == -1) {
                    i4 = 0;
                }
                if (i4 == i2 && C12060fs.areEqual(c45192Dm.A02, c2El.A0B)) {
                    int i5 = c45192Dm.A01;
                    if (i5 == -1) {
                        i5 = 400;
                    }
                    if (i5 == i3 && C12060fs.areEqual(c45192Dm.A03, c2El.getFontFeatureSettings()) && C12060fs.areEqual(c45192Dm.A04, c2El.A0C)) {
                        spannableStringBuilder.removeSpan(obj8);
                    }
                }
            }
            c2El.A0I = true;
            if (spanned.length() == 0) {
                c2El.setText((CharSequence) null);
            } else {
                Editable text2 = c2El.getText();
                if (text2 == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                text2.replace(0, c2El.length(), spannableStringBuilder);
            }
            c2El.A0I = false;
            int breakStrategy = c2El.getBreakStrategy();
            int i6 = c2ma.A03;
            if (breakStrategy != i6) {
                c2El.setBreakStrategy(i6);
            }
            A07(c2El);
        }
    }

    public static final void A06(C2El c2El) {
        InterfaceC48192Su interfaceC48192Su = c2El.A08;
        if (interfaceC48192Su != null) {
            C2JT c2jt = (C2JT) interfaceC48192Su;
            C2El c2El2 = c2jt.A04;
            int width = c2El2.getWidth();
            int height = c2El2.getHeight();
            if (c2El2.getLayout() != null) {
                width = c2El2.getCompoundPaddingLeft() + c2El2.getLayout().getWidth() + c2El2.getCompoundPaddingRight();
                height = c2El2.getCompoundPaddingTop() + c2El2.getLayout().getHeight() + c2El2.getCompoundPaddingBottom();
            }
            if (width != c2jt.A01 || height != c2jt.A00) {
                c2jt.A00 = height;
                c2jt.A01 = width;
                c2jt.A03.A42(new C20T(AbstractC46112Ji.A00(width), AbstractC46112Ji.A00(height), c2jt.A02, c2El2.getId()));
            }
        }
        C1HA.A02(c2El);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0019  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0038  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A07(X.C2El r14) {
        /*
            Method dump skipped, instructions count: 345
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2El.A07(X.2El):void");
    }

    public static final boolean A08(C2El c2El) {
        boolean zRequestFocus = super.requestFocus(130, null);
        if (c2El.isInTouchMode() && c2El.getShowSoftInputOnFocus()) {
            c2El.A0X.showSoftInput(c2El, 0);
        }
        return zRequestFocus;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0eM] */
    private final C11190eM getTextWatcherDelegator() {
        C11190eM c11190eM = this.A0O;
        if (c11190eM != null) {
            return c11190eM;
        }
        ?? r0 = new TextWatcher() { // from class: X.0eM
            @Override // android.text.TextWatcher
            public final void afterTextChanged(Editable editable) {
                CopyOnWriteArrayList<TextWatcher> copyOnWriteArrayList;
                C12060fs.A0P(editable, 0);
                C2El c2El = this.A00;
                if (c2El.A0J || (copyOnWriteArrayList = c2El.A0F) == null) {
                    return;
                }
                Iterator<TextWatcher> it = copyOnWriteArrayList.iterator();
                while (it.hasNext()) {
                    it.next().afterTextChanged(editable);
                }
            }

            @Override // android.text.TextWatcher
            public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                CopyOnWriteArrayList<TextWatcher> copyOnWriteArrayList;
                C12060fs.A0P(charSequence, 0);
                C2El c2El = this.A00;
                if (c2El.A0J || (copyOnWriteArrayList = c2El.A0F) == null) {
                    return;
                }
                Iterator<TextWatcher> it = copyOnWriteArrayList.iterator();
                while (it.hasNext()) {
                    it.next().beforeTextChanged(charSequence, i, i2, i3);
                }
            }

            @Override // android.text.TextWatcher
            public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                CopyOnWriteArrayList<TextWatcher> copyOnWriteArrayList;
                C12060fs.A0P(charSequence, 0);
                KeyListener keyListener = C2El.A0d;
                C2El c2El = this.A00;
                if (!c2El.A0J && (copyOnWriteArrayList = c2El.A0F) != null) {
                    Iterator<TextWatcher> it = copyOnWriteArrayList.iterator();
                    while (it.hasNext()) {
                        it.next().onTextChanged(charSequence, i, i2, i3);
                    }
                }
                C2El.A07(c2El);
                C2El.A06(c2El);
            }
        };
        this.A0O = r0;
        return r0;
    }

    public final void A09() {
        ViewGroup viewGroup;
        if (Build.VERSION.SDK_INT > 28 || !isInTouchMode()) {
            super.clearFocus();
        } else {
            View rootView = getRootView();
            if (!(rootView instanceof ViewGroup) || (viewGroup = (ViewGroup) rootView) == null) {
                super.clearFocus();
            } else {
                int descendantFocusability = viewGroup.getDescendantFocusability();
                viewGroup.setDescendantFocusability(393216);
                super.clearFocus();
                viewGroup.setDescendantFocusability(descendantFocusability);
            }
        }
        this.A0X.hideSoftInputFromWindow(getWindowToken(), 0);
    }

    public final void A0A() {
        int paintFlags;
        if (this.A0V) {
            boolean z = false;
            this.A0V = false;
            Typeface typeface = getTypeface();
            int i = this.A00;
            int i2 = this.A01;
            String str = this.A0B;
            AssetManager assets = getContext().getAssets();
            C12060fs.A0L(assets);
            setTypeface(AbstractC45092Dc.A02(assets, typeface, str, i, i2));
            if (getFontVariationSettings() != null && this.A0C != null) {
                super.setFontVariationSettings(null);
            }
            super.setFontVariationSettings(this.A0C);
            if (this.A00 == -1 && this.A01 == -1 && this.A0B == null && getFontFeatureSettings() == null && this.A0C == null) {
                paintFlags = getPaintFlags() & (-129);
            } else {
                z = true;
                paintFlags = getPaintFlags() | 128;
            }
            setPaintFlags(paintFlags);
            int paintFlags2 = getPaintFlags();
            int i3 = paintFlags2 & (-65);
            if (z) {
                i3 = paintFlags2 | 64;
            }
            setPaintFlags(i3);
        }
    }

    public final boolean A0B() {
        return (getInputType() & 131072) != 0;
    }

    @Override // android.widget.TextView
    public final void addTextChangedListener(TextWatcher textWatcher) {
        C12060fs.A0P(textWatcher, 0);
        if (this.A0F == null) {
            this.A0F = new CopyOnWriteArrayList<>();
            super.addTextChangedListener(getTextWatcherDelegator());
        }
        CopyOnWriteArrayList<TextWatcher> copyOnWriteArrayList = this.A0F;
        if (copyOnWriteArrayList != null) {
            copyOnWriteArrayList.add(textWatcher);
        }
    }

    public final void finalize() {
        C45082Db.A02.remove(Integer.valueOf(getId()));
    }

    public final boolean getDisableFullscreenUI() {
        return this.A0T;
    }

    public final boolean getDisableTextDiffing$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid() {
        return this.A0I;
    }

    public final List<String> getDragAndDropFilter() {
        return this.A0E;
    }

    public final int getGravityHorizontal$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid() {
        return getGravity() & 8388615;
    }

    public final int getGravityVertical$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid() {
        return getGravity() & 112;
    }

    public final int getNativeEventCount() {
        return this.A02;
    }

    public final C2AZ getOverflow$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid() {
        return this.A07;
    }

    public final String getParsedFontVariationSettings$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid() {
        return this.A0C;
    }

    public final String getReturnKeyType() {
        return this.A0Q;
    }

    public final int getStagedAutoCapitalize$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid() {
        return this.A03;
    }

    public final int getStagedInputType() {
        return this.A04;
    }

    public final C22P getStateWrapper() {
        return this.A05;
    }

    public final String getSubmitBehavior() {
        return this.A0D;
    }

    @Override // android.view.View
    public final boolean isLayoutRequested() {
        return false;
    }

    @Override // android.widget.TextView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        int selectionStart = getSelectionStart();
        int selectionEnd = getSelectionEnd();
        super.setTextIsSelectable(true);
        if (selectionStart != -1 && selectionEnd != -1) {
            setSelection(A02(this, selectionStart), A02(this, selectionEnd));
        }
        if (this.A0G && !this.A0S) {
            A08(this);
        }
        this.A0S = true;
    }

    @Override // android.widget.TextView, android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        C1G2.A00();
        A03();
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x003c, code lost:
    
        r1 = r3.A0D;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x003e, code lost:
    
        if (r1 != null) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0044, code lost:
    
        if (A0B() != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x004d, code lost:
    
        if (r1.equals("submit") != false) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0055, code lost:
    
        if (r1.equals("blurAndSubmit") == false) goto L16;
     */
    @Override // X.C2FC, android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.inputmethod.InputConnection onCreateInputConnection(android.view.inputmethod.EditorInfo r4) {
        /*
            r3 = this;
            r0 = 0
            X.C12060fs.A0P(r4, r0)
            X.C1HA.A02(r3)
            android.view.inputmethod.InputConnection r2 = super.onCreateInputConnection(r4)
            if (r2 == 0) goto L1b
            boolean r0 = r3.A0K
            if (r0 == 0) goto L1b
            X.208 r1 = r3.A06
            if (r1 == 0) goto L58
            X.23k r0 = new X.23k
            r0.<init>(r2, r1, r3)
            r2 = r0
        L1b:
            boolean r0 = r3.A0B()
            if (r0 == 0) goto L33
            java.lang.String r1 = r3.A0D
            if (r1 != 0) goto L34
            boolean r0 = r3.A0B()
            if (r0 != 0) goto L3c
        L2b:
            int r1 = r4.imeOptions
            r0 = -1073741825(0xffffffffbfffffff, float:-1.9999999)
            r1 = r1 & r0
            r4.imeOptions = r1
        L33:
            return r2
        L34:
            java.lang.String r0 = "blurAndSubmit"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2b
        L3c:
            java.lang.String r1 = r3.A0D
            if (r1 != 0) goto L47
            boolean r0 = r3.A0B()
            if (r0 != 0) goto L33
            goto L2b
        L47:
            java.lang.String r0 = "submit"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2b
            java.lang.String r0 = "blurAndSubmit"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L33
            goto L2b
        L58:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2El.onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection");
    }

    @Override // X.C2FC, android.widget.TextView, android.view.View
    public final boolean onDragEvent(DragEvent dragEvent) {
        C12060fs.A0P(dragEvent, 0);
        List<String> list = this.A0E;
        if (list != null && dragEvent.getAction() == 1) {
            if (!(list instanceof Collection) || !list.isEmpty()) {
                Iterator<String> it = list.iterator();
                while (it.hasNext()) {
                    if (dragEvent.getClipDescription().hasMimeType(AnonymousClass001.A0k(it))) {
                    }
                }
            }
            return false;
        }
        return super.onDragEvent(dragEvent);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onDraw(Canvas canvas) {
        Layout layout;
        C12060fs.A0P(canvas, 0);
        if (this.A07 != C2AZ.A04) {
            C45392Fa.A06(canvas, this, null);
        }
        Editable text = getText();
        if ((text instanceof Spanned) && text != null && (layout = getLayout()) != null) {
            int i = 0;
            C2QQ[] c2qqArr = (C2QQ[]) text.getSpans(0, text.length(), C2QQ.class);
            C12060fs.A0O(c2qqArr);
            int length = c2qqArr.length;
            if (length != 0) {
                float compoundPaddingLeft = getCompoundPaddingLeft();
                float extendedPaddingTop = getExtendedPaddingTop();
                int iSave = canvas.save();
                canvas.translate(compoundPaddingLeft, extendedPaddingTop);
                int i2 = 0;
                do {
                    try {
                        C2QQ c2qq = c2qqArr[i2];
                        text.getSpanStart(c2qq);
                        text.getSpanEnd(c2qq);
                        i2++;
                    } finally {
                        canvas.restoreToCount(iSave);
                    }
                } while (i2 < length);
                canvas.restoreToCount(iSave);
                super.onDraw(canvas);
                float compoundPaddingLeft2 = getCompoundPaddingLeft();
                float extendedPaddingTop2 = getExtendedPaddingTop();
                iSave = canvas.save();
                canvas.translate(compoundPaddingLeft2, extendedPaddingTop2);
                do {
                    C2QQ c2qq2 = c2qqArr[i];
                    c2qq2.A00(canvas, layout, text.getSpanStart(c2qq2), text.getSpanEnd(c2qq2));
                    i++;
                } while (i < length);
                return;
            }
        }
        super.onDraw(canvas);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        super.onFocusChanged(z, i, rect);
        if (z) {
            InterfaceC47852Rj interfaceC47852Rj = this.A0A;
            if (interfaceC47852Rj != null) {
                interfaceC47852Rj.AH0(getSelectionStart(), getSelectionEnd());
            }
            if (hasSelection() && isEnabled() && isInTouchMode() && getShowSoftInputOnFocus()) {
                this.A0X.showSoftInput(this, 0);
            }
        }
    }

    @Override // android.widget.TextView, android.view.View, android.view.KeyEvent.Callback
    public final boolean onKeyUp(int i, KeyEvent keyEvent) {
        int inputType;
        C12060fs.A0P(keyEvent, 1);
        if (i == 66 || i == 160) {
            if (!A0B()) {
                this.A0X.hideSoftInputFromWindow(getWindowToken(), 0);
            } else if ((keyEvent.getFlags() & 16) != 0 || ((getInputType() & 15) == 1 && ((inputType = getInputType() & 4080) == 32 || inputType == 48))) {
                return true;
            }
            return true;
        }
        return super.onKeyUp(i, keyEvent);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        A06(this);
        if (this.A0U && isFocused()) {
            selectAll();
            this.A0U = false;
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void onScrollChanged(int i, int i2, int i3, int i4) {
        super.onScrollChanged(i, i2, i3, i4);
        InterfaceC48182St interfaceC48182St = this.A09;
        if (interfaceC48182St != null) {
            C2JS c2js = (C2JS) interfaceC48182St;
            if (c2js.A00 == i && c2js.A01 == i2) {
                return;
            }
            int i5 = c2js.A02;
            C2El c2El = c2js.A04;
            c2js.A03.A42(AnonymousClass214.A00(C1VU.A0C, i, i2, 0.0f, 0.0f, i5, c2El.getId(), 0, 0, c2El.getWidth(), c2El.getHeight()));
            c2js.A00 = i;
            c2js.A01 = i2;
        }
    }

    @Override // android.widget.TextView
    public final void onSelectionChanged(int i, int i2) {
        InterfaceC47852Rj interfaceC47852Rj;
        super.onSelectionChanged(i, i2);
        if (this.A0A == null || !hasFocus() || (interfaceC47852Rj = this.A0A) == null) {
            return;
        }
        interfaceC47852Rj.AH0(i, i2);
    }

    @Override // X.C2FC, android.widget.EditText, android.widget.TextView
    public final boolean onTextContextMenuItem(int i) {
        if (i == 16908322) {
            i = R.id.pasteAsPlainText;
        }
        return super.onTextContextMenuItem(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0044  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0053 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x006e  */
    @Override // android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouchEvent(android.view.MotionEvent r10) {
        /*
            r9 = this;
            r4 = 0
            X.C12060fs.A0P(r10, r4)
            int r1 = r10.getAction()
            if (r1 == 0) goto L78
            r0 = 2
            if (r1 != r0) goto L5e
            boolean r0 = r9.A0R
            if (r0 == 0) goto L5e
            float r8 = r10.getX()
            float r0 = r9.A0L
            float r8 = r8 - r0
            float r7 = r10.getY()
            float r0 = r9.A0M
            float r7 = r7 - r0
            float r6 = java.lang.Math.abs(r8)
            float r5 = java.lang.Math.abs(r7)
            float r1 = java.lang.Math.max(r6, r5)
            int r0 = r9.A0c
            float r0 = (float) r0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 <= 0) goto L5e
            r2 = -1
            r3 = 0
            r1 = 1
            int r0 = (r5 > r6 ? 1 : (r5 == r6 ? 0 : -1))
            if (r0 <= 0) goto L63
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 <= 0) goto L44
            boolean r0 = r9.canScrollVertically(r2)
            r2 = 1
            if (r0 != 0) goto L45
        L44:
            r2 = 0
        L45:
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 > 0) goto L50
            boolean r1 = r9.canScrollVertically(r1)
        L4d:
            r0 = 1
            if (r1 != 0) goto L51
        L50:
            r0 = 0
        L51:
            if (r2 != 0) goto L5c
            if (r0 != 0) goto L5c
            android.view.ViewParent r0 = r9.getParent()
            r0.requestDisallowInterceptTouchEvent(r4)
        L5c:
            r9.A0R = r4
        L5e:
            boolean r0 = super.onTouchEvent(r10)
            return r0
        L63:
            int r0 = (r8 > r3 ? 1 : (r8 == r3 ? 0 : -1))
            if (r0 <= 0) goto L6e
            boolean r0 = r9.canScrollHorizontally(r2)
            r2 = 1
            if (r0 != 0) goto L6f
        L6e:
            r2 = 0
        L6f:
            int r0 = (r8 > r3 ? 1 : (r8 == r3 ? 0 : -1))
            if (r0 > 0) goto L50
            boolean r1 = r9.canScrollHorizontally(r1)
            goto L4d
        L78:
            float r0 = r10.getX()
            r9.A0L = r0
            float r0 = r10.getY()
            r9.A0M = r0
            r1 = 1
            r9.A0R = r1
            android.view.ViewParent r0 = r9.getParent()
            r0.requestDisallowInterceptTouchEvent(r1)
            goto L5e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2El.onTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.widget.TextView
    public final void removeTextChangedListener(TextWatcher textWatcher) {
        C12060fs.A0P(textWatcher, 0);
        CopyOnWriteArrayList<TextWatcher> copyOnWriteArrayList = this.A0F;
        if (copyOnWriteArrayList != null) {
            copyOnWriteArrayList.remove(textWatcher);
            if (copyOnWriteArrayList.isEmpty()) {
                this.A0F = null;
                super.removeTextChangedListener(getTextWatcherDelegator());
            }
        }
    }

    public final void setAllowFontScaling(boolean z) {
        C45762Hs c45762Hs = this.A0Y;
        if (c45762Hs.A04 != z) {
            c45762Hs.A04 = z;
            A03();
        }
    }

    public final void setAutoFocus(boolean z) {
        this.A0G = z;
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        C45392Fa.A0F(this, Integer.valueOf(i));
    }

    public final void setBorderRadius(float f) {
        AnonymousClass002.A14(this, AnonymousClass003.A0N(f), 0);
    }

    public final void setBorderStyle(String str) {
        C45392Fa.A0C(this, AnonymousClass002.A0c(str));
    }

    public final void setContentSizeWatcher(InterfaceC48192Su interfaceC48192Su) {
        this.A08 = interfaceC48192Su;
    }

    public final void setContextMenuHidden(boolean z) {
        this.A0H = z;
    }

    public final void setDisableFullscreenUI(boolean z) {
        this.A0T = z;
        A04();
    }

    public final void setDisableTextDiffing$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(boolean z) {
        this.A0I = z;
    }

    public final void setDragAndDropFilter(List<String> list) {
        this.A0E = list;
    }

    public final void setEventDispatcher(AnonymousClass208 anonymousClass208) {
        this.A06 = anonymousClass208;
    }

    public final void setFontFamily(String str) {
        this.A0B = str;
        this.A0V = true;
    }

    @Override // android.widget.TextView
    public void setFontFeatureSettings(String str) {
        if (C12060fs.areEqual(str, getFontFeatureSettings())) {
            return;
        }
        super.setFontFeatureSettings(str);
        this.A0V = true;
    }

    public final void setFontSize(float f) {
        this.A0Y.A00 = f;
        A03();
    }

    public final void setFontStyle(String str) {
        int i;
        if ("italic".equals(str)) {
            i = 2;
        } else {
            i = -1;
            if ("normal".equals(str)) {
                i = 0;
            }
        }
        if (i != this.A00) {
            this.A00 = i;
            this.A0V = true;
        }
    }

    public final void setFontWeight(String str) {
        int iA01 = AbstractC45092Dc.A01(str);
        if (iA01 != this.A01) {
            this.A01 = iA01;
            this.A0V = true;
        }
    }

    public final void setGravityHorizontal$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(int i) {
        if (i == 0) {
            i = this.A0a;
        }
        setGravity(i | (getGravity() & (-8388616)));
    }

    public final void setGravityVertical$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(int i) {
        if (i == 0) {
            i = this.A0b;
        }
        setGravity(i | (getGravity() & (-113)));
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0069  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x007f  */
    @Override // android.widget.TextView
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setInputType(int r5) {
        /*
            r4 = this;
            android.graphics.Typeface r0 = super.getTypeface()
            super.setInputType(r5)
            r4.A04 = r5
            super.setTypeface(r0)
            boolean r0 = r4.A0B()
            if (r0 == 0) goto L81
            r0 = 0
        L13:
            r4.setSingleLine(r0)
        L16:
            boolean r0 = r4.A0W
            if (r0 == 0) goto L5d
            boolean r0 = r4.A0B()
            if (r0 != 0) goto L5d
            boolean r0 = r4.isLaidOut()
            if (r0 == 0) goto L5d
            int r0 = r4.getWidth()
            if (r0 <= 0) goto L5d
            int r0 = r4.getHeight()
            if (r0 <= 0) goto L5d
            r4.forceLayout()
            int r0 = r4.getWidth()
            r2 = 1073741824(0x40000000, float:2.0)
            int r1 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r2)
            int r0 = r4.getHeight()
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r2)
            r4.measure(r1, r0)
            int r3 = r4.getLeft()
            int r2 = r4.getTop()
            int r1 = r4.getRight()
            int r0 = r4.getBottom()
            r4.layout(r3, r2, r1, r0)
        L5d:
            boolean r0 = r4.A0B()
            r4.A0W = r0
            boolean r0 = r4.A0B()
            if (r0 != 0) goto L7f
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
        L6b:
            r4.setEllipsize(r0)
            X.2MI r0 = r4.A0N
            if (r0 != 0) goto L79
            X.2MI r0 = new X.2MI
            r0.<init>()
            r4.A0N = r0
        L79:
            r0.A00 = r5
            super.setKeyListener(r0)
            return
        L7f:
            r0 = 0
            goto L6b
        L81:
            int r0 = r4.getInputType()
            r0 = r0 & 144(0x90, float:2.02E-43)
            if (r0 != 0) goto L16
            r0 = 1
            goto L13
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2El.setInputType(int):void");
    }

    public final void setLetterSpacingPt(float f) {
        this.A0Y.A01 = f;
        A03();
    }

    @Override // android.widget.TextView
    public void setLineHeight(int i) {
        this.A0Y.A02 = i;
    }

    public final void setMaxFontSizeMultiplier(float f) {
        C45762Hs c45762Hs = this.A0Y;
        if (f != c45762Hs.A03) {
            if (f != 0.0f && f < 1.0f && !Float.isNaN(f)) {
                AbstractC25841Lg.A06("ReactNative", "maxFontSizeMultiplier must be NaN, 0, or >= 1");
                f = Float.NaN;
            }
            c45762Hs.A03 = f;
            A03();
        }
    }

    public final void setNativeEventCount(int i) {
        this.A02 = i;
    }

    public final void setOnKeyPress(boolean z) {
        this.A0K = z;
    }

    public final void setOverflow(String str) {
        this.A07 = C2AY.A00(C2AZ.A04, str);
        invalidate();
    }

    public final void setPlaceholder(String str) {
        if (!C12060fs.areEqual(str, this.A0P)) {
            this.A0P = str;
            setHint(str);
        }
        setEllipsize(!A0B() ? TextUtils.TruncateAt.END : null);
    }

    public final void setReactFontVariationSettings$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(String str) {
        String strA04 = AbstractC45092Dc.A04(str);
        if (C12060fs.areEqual(strA04, this.A0C)) {
            return;
        }
        this.A0C = strA04;
        this.A0V = true;
    }

    public final void setReturnKeyType(String str) {
        this.A0Q = str;
        A04();
    }

    public final void setScrollWatcher(InterfaceC48182St interfaceC48182St) {
        this.A09 = interfaceC48182St;
    }

    public final void setSelectTextOnFocus(boolean z) {
        super.setSelectAllOnFocus(z);
        this.A0U = z;
    }

    public final void setSelectionWatcher$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(InterfaceC47852Rj interfaceC47852Rj) {
        this.A0A = interfaceC47852Rj;
    }

    public final void setSettingTextFromJS(boolean z) {
        this.A0J = z;
    }

    public final void setSettingTextFromState(boolean z) {
    }

    public final void setStagedAutoCapitalize$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(int i) {
        this.A03 = i;
    }

    public final void setStagedInputType(int i) {
        this.A04 = i;
    }

    public final void setStateWrapper(C22P c22p) {
        this.A05 = c22p;
    }

    public final void setSubmitBehavior(String str) {
        this.A0D = str;
    }
}
