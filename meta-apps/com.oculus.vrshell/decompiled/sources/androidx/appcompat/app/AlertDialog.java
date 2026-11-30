package androidx.appcompat.app;

import android.content.Context;
import android.content.DialogInterface;
import android.database.Cursor;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.ContextThemeWrapper;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AbsListView;
import android.widget.AdapterView;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.CheckedTextView;
import android.widget.CursorAdapter;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.SimpleCursorAdapter;
import android.widget.TextView;
import androidx.appcompat.R;
import androidx.appcompat.app.AlertController;
import androidx.appcompat.widget.LinearLayoutCompat;
import androidx.core.view.ViewCompat;
import androidx.core.widget.NestedScrollView;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class AlertDialog extends AppCompatDialog implements DialogInterface {
    public final AlertController mAlert;

    protected AlertDialog(Context context, int i) {
        super(context, resolveDialogTheme(context, i));
        this.mAlert = new AlertController(getContext(), this, getWindow());
    }

    static int resolveDialogTheme(Context context, int i) {
        if (((i >>> 24) & iWnnEngine.KeyboardType.KEY_TYPE_NONE) > 0) {
            return i;
        }
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(R.attr.alertDialogTheme, typedValue, true);
        return typedValue.resourceId;
    }

    @Override // androidx.appcompat.app.AppCompatDialog, android.app.Dialog
    public final void setTitle(CharSequence charSequence) {
        super.setTitle(charSequence);
        this.mAlert.setTitle(charSequence);
    }

    @Override // androidx.appcompat.app.AppCompatDialog, android.app.Dialog
    protected final void onCreate(Bundle bundle) {
        int i;
        View viewInflate;
        int i2;
        View viewFindViewById;
        super.onCreate(bundle);
        AlertController alertController = this.mAlert;
        if (alertController.mButtonPanelSideLayout != 0 && alertController.mButtonPanelLayoutHint == 1) {
            i = alertController.mButtonPanelSideLayout;
        } else {
            i = alertController.mAlertDialogLayout;
        }
        alertController.mDialog.setContentView(i);
        View viewFindViewById2 = alertController.mWindow.findViewById(R.id.parentPanel);
        View viewFindViewById3 = viewFindViewById2.findViewById(R.id.topPanel);
        View viewFindViewById4 = viewFindViewById2.findViewById(R.id.contentPanel);
        View viewFindViewById5 = viewFindViewById2.findViewById(R.id.buttonPanel);
        ViewGroup viewGroup = (ViewGroup) viewFindViewById2.findViewById(R.id.customPanel);
        if (alertController.mView != null) {
            viewInflate = alertController.mView;
        } else {
            viewInflate = alertController.mViewLayoutResId != 0 ? LayoutInflater.from(alertController.mContext).inflate(alertController.mViewLayoutResId, viewGroup, false) : null;
        }
        boolean z = viewInflate != null;
        if (!z || !AlertController.canTextInput(viewInflate)) {
            alertController.mWindow.setFlags(131072, 131072);
        }
        if (z) {
            FrameLayout frameLayout = (FrameLayout) alertController.mWindow.findViewById(R.id.custom);
            frameLayout.addView(viewInflate, new ViewGroup.LayoutParams(-1, -1));
            if (alertController.mViewSpacingSpecified) {
                frameLayout.setPadding(alertController.mViewSpacingLeft, alertController.mViewSpacingTop, alertController.mViewSpacingRight, alertController.mViewSpacingBottom);
            }
            if (alertController.mListView != null) {
                ((LinearLayoutCompat.LayoutParams) viewGroup.getLayoutParams()).weight = 0.0f;
            }
        } else {
            viewGroup.setVisibility(8);
        }
        View viewFindViewById6 = viewGroup.findViewById(R.id.topPanel);
        View viewFindViewById7 = viewGroup.findViewById(R.id.contentPanel);
        View viewFindViewById8 = viewGroup.findViewById(R.id.buttonPanel);
        ViewGroup viewGroupResolvePanel = AlertController.resolvePanel(viewFindViewById6, viewFindViewById3);
        ViewGroup viewGroupResolvePanel2 = AlertController.resolvePanel(viewFindViewById7, viewFindViewById4);
        ViewGroup viewGroupResolvePanel3 = AlertController.resolvePanel(viewFindViewById8, viewFindViewById5);
        alertController.mScrollView = (NestedScrollView) alertController.mWindow.findViewById(R.id.scrollView);
        alertController.mScrollView.setFocusable(false);
        alertController.mScrollView.setNestedScrollingEnabled(false);
        alertController.mMessageView = (TextView) viewGroupResolvePanel2.findViewById(android.R.id.message);
        if (alertController.mMessageView != null) {
            if (alertController.mMessage != null) {
                alertController.mMessageView.setText(alertController.mMessage);
            } else {
                alertController.mMessageView.setVisibility(8);
                alertController.mScrollView.removeView(alertController.mMessageView);
                if (alertController.mListView != null) {
                    ViewGroup viewGroup2 = (ViewGroup) alertController.mScrollView.getParent();
                    int iIndexOfChild = viewGroup2.indexOfChild(alertController.mScrollView);
                    viewGroup2.removeViewAt(iIndexOfChild);
                    viewGroup2.addView(alertController.mListView, iIndexOfChild, new ViewGroup.LayoutParams(-1, -1));
                } else {
                    viewGroupResolvePanel2.setVisibility(8);
                }
            }
        }
        alertController.mButtonPositive = (Button) viewGroupResolvePanel3.findViewById(android.R.id.button1);
        alertController.mButtonPositive.setOnClickListener(alertController.mButtonHandler);
        if (TextUtils.isEmpty(alertController.mButtonPositiveText) && alertController.mButtonPositiveIcon == null) {
            alertController.mButtonPositive.setVisibility(8);
            i2 = 0;
        } else {
            alertController.mButtonPositive.setText(alertController.mButtonPositiveText);
            if (alertController.mButtonPositiveIcon != null) {
                alertController.mButtonPositiveIcon.setBounds(0, 0, alertController.mButtonIconDimen, alertController.mButtonIconDimen);
                alertController.mButtonPositive.setCompoundDrawables(alertController.mButtonPositiveIcon, null, null, null);
            }
            alertController.mButtonPositive.setVisibility(0);
            i2 = 1;
        }
        alertController.mButtonNegative = (Button) viewGroupResolvePanel3.findViewById(android.R.id.button2);
        alertController.mButtonNegative.setOnClickListener(alertController.mButtonHandler);
        if (TextUtils.isEmpty(alertController.mButtonNegativeText) && alertController.mButtonNegativeIcon == null) {
            alertController.mButtonNegative.setVisibility(8);
        } else {
            alertController.mButtonNegative.setText(alertController.mButtonNegativeText);
            if (alertController.mButtonNegativeIcon != null) {
                alertController.mButtonNegativeIcon.setBounds(0, 0, alertController.mButtonIconDimen, alertController.mButtonIconDimen);
                alertController.mButtonNegative.setCompoundDrawables(alertController.mButtonNegativeIcon, null, null, null);
            }
            alertController.mButtonNegative.setVisibility(0);
            i2 |= 2;
        }
        alertController.mButtonNeutral = (Button) viewGroupResolvePanel3.findViewById(android.R.id.button3);
        alertController.mButtonNeutral.setOnClickListener(alertController.mButtonHandler);
        if (TextUtils.isEmpty(alertController.mButtonNeutralText) && alertController.mButtonNeutralIcon == null) {
            alertController.mButtonNeutral.setVisibility(8);
        } else {
            alertController.mButtonNeutral.setText(alertController.mButtonNeutralText);
            if (alertController.mButtonNeutralIcon != null) {
                alertController.mButtonNeutralIcon.setBounds(0, 0, alertController.mButtonIconDimen, alertController.mButtonIconDimen);
                alertController.mButtonNeutral.setCompoundDrawables(alertController.mButtonNeutralIcon, null, null, null);
            }
            alertController.mButtonNeutral.setVisibility(0);
            i2 |= 4;
        }
        Context context = alertController.mContext;
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(R.attr.alertDialogCenterButtons, typedValue, true);
        if (typedValue.data != 0) {
            if (i2 == 1) {
                AlertController.centerButton(alertController.mButtonPositive);
            } else if (i2 == 2) {
                AlertController.centerButton(alertController.mButtonNegative);
            } else if (i2 == 4) {
                AlertController.centerButton(alertController.mButtonNeutral);
            }
        }
        if (!(i2 != 0)) {
            viewGroupResolvePanel3.setVisibility(8);
        }
        if (alertController.mCustomTitleView != null) {
            viewGroupResolvePanel.addView(alertController.mCustomTitleView, 0, new ViewGroup.LayoutParams(-1, -2));
            alertController.mWindow.findViewById(R.id.title_template).setVisibility(8);
        } else {
            alertController.mIconView = (ImageView) alertController.mWindow.findViewById(android.R.id.icon);
            if ((!TextUtils.isEmpty(alertController.mTitle)) && alertController.mShowTitle) {
                alertController.mTitleView = (TextView) alertController.mWindow.findViewById(R.id.alertTitle);
                alertController.mTitleView.setText(alertController.mTitle);
                if (alertController.mIconId != 0) {
                    alertController.mIconView.setImageResource(alertController.mIconId);
                } else if (alertController.mIcon != null) {
                    alertController.mIconView.setImageDrawable(alertController.mIcon);
                } else {
                    alertController.mTitleView.setPadding(alertController.mIconView.getPaddingLeft(), alertController.mIconView.getPaddingTop(), alertController.mIconView.getPaddingRight(), alertController.mIconView.getPaddingBottom());
                    alertController.mIconView.setVisibility(8);
                }
            } else {
                alertController.mWindow.findViewById(R.id.title_template).setVisibility(8);
                alertController.mIconView.setVisibility(8);
                viewGroupResolvePanel.setVisibility(8);
            }
        }
        boolean z2 = viewGroup.getVisibility() != 8;
        int i3 = (viewGroupResolvePanel == null || viewGroupResolvePanel.getVisibility() == 8) ? 0 : 1;
        boolean z3 = viewGroupResolvePanel3.getVisibility() != 8;
        if (!z3 && (viewFindViewById = viewGroupResolvePanel2.findViewById(R.id.textSpacerNoButtons)) != null) {
            viewFindViewById.setVisibility(0);
        }
        if (i3 != 0) {
            if (alertController.mScrollView != null) {
                alertController.mScrollView.setClipToPadding(true);
            }
            View viewFindViewById9 = (alertController.mMessage == null && alertController.mListView == null) ? null : viewGroupResolvePanel.findViewById(R.id.titleDividerNoCustom);
            if (viewFindViewById9 != null) {
                viewFindViewById9.setVisibility(0);
            }
        } else {
            View viewFindViewById10 = viewGroupResolvePanel2.findViewById(R.id.textSpacerNoTitle);
            if (viewFindViewById10 != null) {
                viewFindViewById10.setVisibility(0);
            }
        }
        if (alertController.mListView instanceof AlertController.RecycleListView) {
            AlertController.RecycleListView recycleListView = (AlertController.RecycleListView) alertController.mListView;
            if (!z3 || i3 == 0) {
                recycleListView.setPadding(recycleListView.getPaddingLeft(), i3 != 0 ? recycleListView.getPaddingTop() : recycleListView.mPaddingTopNoTitle, recycleListView.getPaddingRight(), z3 ? recycleListView.getPaddingBottom() : recycleListView.mPaddingBottomNoButtons);
            }
        }
        if (!z2) {
            View view = alertController.mListView != null ? alertController.mListView : alertController.mScrollView;
            if (view != null) {
                int i4 = i3 | (z3 ? 2 : 0);
                View viewFindViewById11 = alertController.mWindow.findViewById(R.id.scrollIndicatorUp);
                View viewFindViewById12 = alertController.mWindow.findViewById(R.id.scrollIndicatorDown);
                if (Build.VERSION.SDK_INT >= 23) {
                    ViewCompat.setScrollIndicators(view, i4, 3);
                    if (viewFindViewById11 != null) {
                        viewGroupResolvePanel2.removeView(viewFindViewById11);
                    }
                    if (viewFindViewById12 != null) {
                        viewGroupResolvePanel2.removeView(viewFindViewById12);
                    }
                } else {
                    if (viewFindViewById11 != null && (i4 & 1) == 0) {
                        viewGroupResolvePanel2.removeView(viewFindViewById11);
                        viewFindViewById11 = null;
                    }
                    if (viewFindViewById12 != null && (i4 & 2) == 0) {
                        viewGroupResolvePanel2.removeView(viewFindViewById12);
                        viewFindViewById12 = null;
                    }
                    if (viewFindViewById11 != null || viewFindViewById12 != null) {
                        if (alertController.mMessage != null) {
                            alertController.mScrollView.setOnScrollChangeListener(new NestedScrollView.OnScrollChangeListener() { // from class: androidx.appcompat.app.AlertController.2
                                final /* synthetic */ View val$bottom;
                                final /* synthetic */ View val$top;

                                AnonymousClass2(View viewFindViewById112, View viewFindViewById122) {
                                    view = viewFindViewById112;
                                    view = viewFindViewById122;
                                }

                                @Override // androidx.core.widget.NestedScrollView.OnScrollChangeListener
                                public final void onScrollChange$2a5c1a7e(NestedScrollView nestedScrollView) {
                                    AlertController.manageScrollIndicators(nestedScrollView, view, view);
                                }
                            });
                            alertController.mScrollView.post(new Runnable() { // from class: androidx.appcompat.app.AlertController.3
                                final /* synthetic */ View val$bottom;
                                final /* synthetic */ View val$top;

                                AnonymousClass3(View viewFindViewById112, View viewFindViewById122) {
                                    view = viewFindViewById112;
                                    view = viewFindViewById122;
                                }

                                @Override // java.lang.Runnable
                                public final void run() {
                                    AlertController.manageScrollIndicators(AlertController.this.mScrollView, view, view);
                                }
                            });
                        } else if (alertController.mListView != null) {
                            alertController.mListView.setOnScrollListener(new AbsListView.OnScrollListener() { // from class: androidx.appcompat.app.AlertController.4
                                final /* synthetic */ View val$bottom;
                                final /* synthetic */ View val$top;

                                @Override // android.widget.AbsListView.OnScrollListener
                                public final void onScrollStateChanged(AbsListView absListView, int i5) {
                                }

                                AnonymousClass4(View viewFindViewById112, View viewFindViewById122) {
                                    view = viewFindViewById112;
                                    view = viewFindViewById122;
                                }

                                @Override // android.widget.AbsListView.OnScrollListener
                                public final void onScroll(AbsListView absListView, int i5, int i6, int i7) {
                                    AlertController.manageScrollIndicators(absListView, view, view);
                                }
                            });
                            alertController.mListView.post(new Runnable() { // from class: androidx.appcompat.app.AlertController.5
                                final /* synthetic */ View val$bottom;
                                final /* synthetic */ View val$top;

                                AnonymousClass5(View viewFindViewById112, View viewFindViewById122) {
                                    view = viewFindViewById112;
                                    view = viewFindViewById122;
                                }

                                @Override // java.lang.Runnable
                                public final void run() {
                                    AlertController.manageScrollIndicators(AlertController.this.mListView, view, view);
                                }
                            });
                        } else {
                            if (viewFindViewById112 != null) {
                                viewGroupResolvePanel2.removeView(viewFindViewById112);
                            }
                            if (viewFindViewById122 != null) {
                                viewGroupResolvePanel2.removeView(viewFindViewById122);
                            }
                        }
                    }
                }
            }
        }
        ListView listView = alertController.mListView;
        if (listView == null || alertController.mAdapter == null) {
            return;
        }
        listView.setAdapter(alertController.mAdapter);
        int i5 = alertController.mCheckedItem;
        if (i5 >= 0) {
            listView.setItemChecked(i5, true);
            listView.setSelection(i5);
        }
    }

    @Override // android.app.Dialog, android.view.KeyEvent.Callback
    public final boolean onKeyDown(int i, KeyEvent keyEvent) {
        AlertController alertController = this.mAlert;
        if (alertController.mScrollView != null && alertController.mScrollView.executeKeyEvent(keyEvent)) {
            return true;
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override // android.app.Dialog, android.view.KeyEvent.Callback
    public final boolean onKeyUp(int i, KeyEvent keyEvent) {
        AlertController alertController = this.mAlert;
        if (alertController.mScrollView != null && alertController.mScrollView.executeKeyEvent(keyEvent)) {
            return true;
        }
        return super.onKeyUp(i, keyEvent);
    }

    public static class Builder {
        public final AlertController.AlertParams P;
        private final int mTheme;

        public Builder(Context context) {
            this(context, AlertDialog.resolveDialogTheme(context, 0));
        }

        private Builder(Context context, int i) {
            this.P = new AlertController.AlertParams(new ContextThemeWrapper(context, AlertDialog.resolveDialogTheme(context, i)));
            this.mTheme = i;
        }

        public final Builder setTitle(CharSequence charSequence) {
            this.P.mTitle = charSequence;
            return this;
        }

        public final AlertDialog create() {
            int i;
            ListAdapter checkedItemAdapter;
            AlertDialog alertDialog = new AlertDialog(this.P.mContext, this.mTheme);
            AlertController.AlertParams alertParams = this.P;
            AlertController alertController = alertDialog.mAlert;
            if (alertParams.mCustomTitleView == null) {
                if (alertParams.mTitle != null) {
                    alertController.setTitle(alertParams.mTitle);
                }
                if (alertParams.mIcon != null) {
                    Drawable drawable = alertParams.mIcon;
                    alertController.mIcon = drawable;
                    alertController.mIconId = 0;
                    if (alertController.mIconView != null) {
                        if (drawable != null) {
                            alertController.mIconView.setVisibility(0);
                            alertController.mIconView.setImageDrawable(drawable);
                        } else {
                            alertController.mIconView.setVisibility(8);
                        }
                    }
                }
                if (alertParams.mIconId != 0) {
                    alertController.setIcon(alertParams.mIconId);
                }
                if (alertParams.mIconAttrId != 0) {
                    int i2 = alertParams.mIconAttrId;
                    TypedValue typedValue = new TypedValue();
                    alertController.mContext.getTheme().resolveAttribute(i2, typedValue, true);
                    alertController.setIcon(typedValue.resourceId);
                }
            } else {
                alertController.mCustomTitleView = alertParams.mCustomTitleView;
            }
            if (alertParams.mMessage != null) {
                CharSequence charSequence = alertParams.mMessage;
                alertController.mMessage = charSequence;
                if (alertController.mMessageView != null) {
                    alertController.mMessageView.setText(charSequence);
                }
            }
            if (alertParams.mPositiveButtonText != null || alertParams.mPositiveButtonIcon != null) {
                alertController.setButton(-1, alertParams.mPositiveButtonText, alertParams.mPositiveButtonListener, null, alertParams.mPositiveButtonIcon);
            }
            if (alertParams.mNegativeButtonText != null || alertParams.mNegativeButtonIcon != null) {
                alertController.setButton(-2, alertParams.mNegativeButtonText, alertParams.mNegativeButtonListener, null, alertParams.mNegativeButtonIcon);
            }
            if (alertParams.mNeutralButtonText != null || alertParams.mNeutralButtonIcon != null) {
                alertController.setButton(-3, alertParams.mNeutralButtonText, alertParams.mNeutralButtonListener, null, alertParams.mNeutralButtonIcon);
            }
            if (alertParams.mItems != null || alertParams.mCursor != null || alertParams.mAdapter != null) {
                AlertController.RecycleListView recycleListView = (AlertController.RecycleListView) alertParams.mInflater.inflate(alertController.mListLayout, (ViewGroup) null);
                if (alertParams.mIsMultiChoice) {
                    if (alertParams.mCursor == null) {
                        checkedItemAdapter = new ArrayAdapter<CharSequence>(alertParams.mContext, alertController.mMultiChoiceItemLayout, android.R.id.text1, alertParams.mItems, recycleListView) { // from class: androidx.appcompat.app.AlertController.AlertParams.1
                            final /* synthetic */ RecycleListView val$listView;

                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            AnonymousClass1(Context context, int i3, int i4, CharSequence[] charSequenceArr, RecycleListView recycleListView2) {
                                super(context, i3, android.R.id.text1, charSequenceArr);
                                this.val$listView = recycleListView2;
                            }

                            @Override // android.widget.ArrayAdapter, android.widget.Adapter
                            public final View getView(int i3, View view, ViewGroup viewGroup) {
                                View view2 = super.getView(i3, view, viewGroup);
                                if (AlertParams.this.mCheckedItems != null && AlertParams.this.mCheckedItems[i3]) {
                                    this.val$listView.setItemChecked(i3, true);
                                }
                                return view2;
                            }
                        };
                    } else {
                        checkedItemAdapter = new CursorAdapter(alertParams.mContext, alertParams.mCursor, false, recycleListView2, alertController) { // from class: androidx.appcompat.app.AlertController.AlertParams.2
                            private final int mIsCheckedIndex;
                            private final int mLabelIndex;
                            final /* synthetic */ AlertController val$dialog;
                            final /* synthetic */ RecycleListView val$listView;

                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            AnonymousClass2(Context context, Cursor cursor, boolean z, RecycleListView recycleListView2, AlertController alertController2) {
                                super(context, cursor, false);
                                this.val$listView = recycleListView2;
                                this.val$dialog = alertController2;
                                Cursor cursor2 = getCursor();
                                this.mLabelIndex = cursor2.getColumnIndexOrThrow(AlertParams.this.mLabelColumn);
                                this.mIsCheckedIndex = cursor2.getColumnIndexOrThrow(AlertParams.this.mIsCheckedColumn);
                            }

                            @Override // android.widget.CursorAdapter
                            public final void bindView(View view, Context context, Cursor cursor) {
                                ((CheckedTextView) view.findViewById(android.R.id.text1)).setText(cursor.getString(this.mLabelIndex));
                                this.val$listView.setItemChecked(cursor.getPosition(), cursor.getInt(this.mIsCheckedIndex) == 1);
                            }

                            @Override // android.widget.CursorAdapter
                            public final View newView(Context context, Cursor cursor, ViewGroup viewGroup) {
                                return AlertParams.this.mInflater.inflate(this.val$dialog.mMultiChoiceItemLayout, viewGroup, false);
                            }
                        };
                    }
                } else {
                    if (alertParams.mIsSingleChoice) {
                        i = alertController2.mSingleChoiceItemLayout;
                    } else {
                        i = alertController2.mListItemLayout;
                    }
                    int i3 = i;
                    if (alertParams.mCursor != null) {
                        checkedItemAdapter = new SimpleCursorAdapter(alertParams.mContext, i3, alertParams.mCursor, new String[]{alertParams.mLabelColumn}, new int[]{android.R.id.text1});
                    } else if (alertParams.mAdapter != null) {
                        checkedItemAdapter = alertParams.mAdapter;
                    } else {
                        checkedItemAdapter = new AlertController.CheckedItemAdapter(alertParams.mContext, i3, android.R.id.text1, alertParams.mItems);
                    }
                }
                alertController2.mAdapter = checkedItemAdapter;
                alertController2.mCheckedItem = alertParams.mCheckedItem;
                if (alertParams.mOnClickListener != null) {
                    recycleListView2.setOnItemClickListener(new AdapterView.OnItemClickListener() { // from class: androidx.appcompat.app.AlertController.AlertParams.3
                        final /* synthetic */ AlertController val$dialog;

                        AnonymousClass3(AlertController alertController2) {
                            alertController = alertController2;
                        }

                        @Override // android.widget.AdapterView.OnItemClickListener
                        public final void onItemClick(AdapterView<?> adapterView, View view, int i4, long j) {
                            AlertParams.this.mOnClickListener.onClick(alertController.mDialog, i4);
                            if (AlertParams.this.mIsSingleChoice) {
                                return;
                            }
                            alertController.mDialog.dismiss();
                        }
                    });
                } else if (alertParams.mOnCheckboxClickListener != null) {
                    recycleListView2.setOnItemClickListener(new AdapterView.OnItemClickListener() { // from class: androidx.appcompat.app.AlertController.AlertParams.4
                        final /* synthetic */ AlertController val$dialog;
                        final /* synthetic */ RecycleListView val$listView;

                        AnonymousClass4(RecycleListView recycleListView2, AlertController alertController2) {
                            recycleListView = recycleListView2;
                            alertController = alertController2;
                        }

                        @Override // android.widget.AdapterView.OnItemClickListener
                        public final void onItemClick(AdapterView<?> adapterView, View view, int i4, long j) {
                            if (AlertParams.this.mCheckedItems != null) {
                                AlertParams.this.mCheckedItems[i4] = recycleListView.isItemChecked(i4);
                            }
                            AlertParams.this.mOnCheckboxClickListener.onClick(alertController.mDialog, i4, recycleListView.isItemChecked(i4));
                        }
                    });
                }
                if (alertParams.mOnItemSelectedListener != null) {
                    recycleListView2.setOnItemSelectedListener(alertParams.mOnItemSelectedListener);
                }
                if (alertParams.mIsSingleChoice) {
                    recycleListView2.setChoiceMode(1);
                } else if (alertParams.mIsMultiChoice) {
                    recycleListView2.setChoiceMode(2);
                }
                alertController2.mListView = recycleListView2;
            }
            if (alertParams.mView != null) {
                if (alertParams.mViewSpacingSpecified) {
                    View view = alertParams.mView;
                    int i4 = alertParams.mViewSpacingLeft;
                    int i5 = alertParams.mViewSpacingTop;
                    int i6 = alertParams.mViewSpacingRight;
                    int i7 = alertParams.mViewSpacingBottom;
                    alertController2.mView = view;
                    alertController2.mViewLayoutResId = 0;
                    alertController2.mViewSpacingSpecified = true;
                    alertController2.mViewSpacingLeft = i4;
                    alertController2.mViewSpacingTop = i5;
                    alertController2.mViewSpacingRight = i6;
                    alertController2.mViewSpacingBottom = i7;
                } else {
                    alertController2.mView = alertParams.mView;
                    alertController2.mViewLayoutResId = 0;
                    alertController2.mViewSpacingSpecified = false;
                }
            } else if (alertParams.mViewLayoutResId != 0) {
                int i8 = alertParams.mViewLayoutResId;
                alertController2.mView = null;
                alertController2.mViewLayoutResId = i8;
                alertController2.mViewSpacingSpecified = false;
            }
            alertDialog.setCancelable(this.P.mCancelable);
            if (this.P.mCancelable) {
                alertDialog.setCanceledOnTouchOutside(true);
            }
            alertDialog.setOnCancelListener(this.P.mOnCancelListener);
            alertDialog.setOnDismissListener(this.P.mOnDismissListener);
            if (this.P.mOnKeyListener != null) {
                alertDialog.setOnKeyListener(this.P.mOnKeyListener);
            }
            return alertDialog;
        }
    }
}
