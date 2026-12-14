package com.oculus.common.socialtablet.searchbar;

import android.annotation.SuppressLint;
import android.content.Context;
import android.text.Editable;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.searchbar.databinding.SocialTabletSearchbarBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.vrshell.panels.KeyboardHandler;
import java.util.function.Consumer;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletSearchbar extends FrameLayout {
    public static final String TAG = LoggingUtil.tag(SocialTabletSearchbar.class);

    @VisibleForTesting(otherwise = 3)
    public final SocialTabletSearchbarBinding mBinding;

    @VisibleForTesting(otherwise = 3)
    public final OCButton mClearButton;
    public Consumer<ClickEventButtonId> mClickLogger;
    public OCEventHandler mEventHandler;

    @VisibleForTesting(otherwise = 3)
    public final SocialTabletSearchEditText mSearchEditText;

    @Nullable
    @VisibleForTesting(otherwise = 3)
    public TextWatcher mTextWatcher;

    private void initializeButtons() {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            this.mClearButton.mEventHandler = oCEventHandler;
        }
        this.mClearButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletSearchbar.this.onClearButtonClick(view);
            }
        };
        TextWatcher textWatcher = this.mTextWatcher;
        if (textWatcher != null) {
            this.mSearchEditText.addTextChangedListener(textWatcher);
        }
        this.mSearchEditText.mCallback = new KeyboardHandler.KeyboardListener() { // from class: com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar$$ExternalSyntheticLambda2
            @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
            public final void onKeyboardActionKey() {
                SocialTabletSearchbar.this.onSearchTextChanged();
            }
        };
    }

    public void clear() {
        this.mSearchEditText.setText("");
    }

    public void createTextWatcher(final Consumer<String> consumer) {
        this.mTextWatcher = new TextWatcher() { // from class: com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar.1
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                consumer.accept(charSequence.toString());
                SocialTabletSearchbar.this.mClearButton.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
            }
        };
    }

    @Cleanup
    public void destroy() {
        TextWatcher textWatcher = this.mTextWatcher;
        if (textWatcher != null) {
            this.mSearchEditText.removeTextChangedListener(textWatcher);
        }
        this.mSearchEditText.destroy();
        C1Ge.A16(this.mClearButton);
    }

    @Initializer
    public void initialize(OCEventHandler oCEventHandler, Consumer<ClickEventButtonId> consumer, Consumer<String> consumer2) {
        this.mEventHandler = oCEventHandler;
        this.mClickLogger = consumer;
        createTextWatcher(consumer2);
        this.mBinding.socialTabletSearchEditText.mEventHandler = oCEventHandler;
        initializeButtons();
    }

    public void onClearButtonClick(View view) {
        this.mClickLogger.accept(ClickEventButtonId.PEOPLE_TAB_SEARCH_CLEAR_BUTTON);
        this.mSearchEditText.setText("");
        this.mSearchEditText.requestFocus();
    }

    public void onSearchTextChanged() {
        this.mClickLogger.accept(ClickEventButtonId.PEOPLE_TAB_SEARCH_SUBMIT_BUTTON);
    }

    @SuppressLint({"ClickableViewAccessibility"})
    public void setupAsButton(final View.OnClickListener onClickListener) {
        this.mSearchEditText.setFocusable(false);
        this.mSearchEditText.setFocusableInTouchMode(false);
        this.mSearchEditText.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar$$ExternalSyntheticLambda1
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                return SocialTabletSearchbar.this.m132x745593ba(onClickListener, view, motionEvent);
            }
        });
    }

    public SocialTabletSearchbar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        SocialTabletSearchbarBinding inflate = SocialTabletSearchbarBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        SocialTabletSearchEditText socialTabletSearchEditText = inflate.socialTabletSearchEditText;
        this.mSearchEditText = socialTabletSearchEditText;
        this.mClearButton = inflate.socialTabletSearchClearBtn;
        socialTabletSearchEditText.setHint(com.oculus.socialplatform.R.string.social_tablet_search_box_hint);
    }

    /* renamed from: lambda$setupAsButton$0$com-oculus-common-socialtablet-searchbar-SocialTabletSearchbar, reason: not valid java name */
    public /* synthetic */ boolean m132x745593ba(View.OnClickListener onClickListener, View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 1) {
            onClickListener.onClick(this.mSearchEditText);
        }
        return true;
    }
}
