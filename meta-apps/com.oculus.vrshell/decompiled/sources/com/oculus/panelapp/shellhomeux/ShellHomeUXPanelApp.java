package com.oculus.panelapp.shellhomeux;

import android.app.Application;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Color;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.shellhomeux.model.NametagDefinition;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.Locale;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ShellHomeUXPanelApp extends AndroidPanelApp {
    private static final String TAG = LoggingUtil.tag(ShellHomeUXPanelApp.class);
    private AndroidPanelLayer[] mLayers;
    ConstraintLayout[] mNametags;
    private ContentType[] mTypes;

    private native long nativeCreateInstance(long j, long j2);

    public enum ContentType {
        NameTag("nametag"),
        MirrorCTA("mirrorcta"),
        None("none");

        public final String mValue;

        ContentType(String str) {
            this.mValue = str;
        }

        public static ContentType fromString(String str) {
            for (ContentType contentType : values()) {
                if (contentType.mValue.equals(str)) {
                    return contentType;
                }
            }
            throw new RuntimeException("Invalid content type: " + str);
        }
    }

    public ShellHomeUXPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) throws Resources.NotFoundException {
        super(application, context, surface, map, bundle);
        int dimensionPixelSize = context.getResources().getDimensionPixelSize(com.oculus.common.ocui.R.dimen.octablet_border_radius);
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerSurfaceGeometryBorderRadius %s %s %d", "#main", AndroidPanelLayer.BorderRadiusType.All.getIPCString(), Integer.valueOf(dimensionPixelSize)));
        this.mNametags = new ConstraintLayout[10];
        this.mLayers = new AndroidPanelLayer[10];
        this.mTypes = new ContentType[10];
    }

    private static String makeLayerName(int i) {
        if (i == 0) {
            return "#main";
        }
        return "nametag" + i;
    }

    private void clearLayer(int i) {
        if (this.mLayers[i] != null) {
            this.mNametags[i].setVisibility(8);
            this.mNametags[i] = null;
            this.mLayers[i] = null;
            destroyLayer(makeLayerName(i));
        }
    }

    @DoNotStrip
    public final void updateNametags(NametagDefinition[] nametagDefinitionArr, boolean z) {
        int i;
        AndroidPanelLayer.ResizeBehavior resizeBehavior;
        for (final int i2 = 0; i2 < 10; i2++) {
            final ContentType contentTypeFromString = ContentType.None;
            NametagDefinition nametagDefinition = nametagDefinitionArr[i2];
            if (nametagDefinition != null) {
                if ((nametagDefinition.mHandleText.isEmpty() && nametagDefinition.mAliasText.isEmpty()) ? false : true) {
                    contentTypeFromString = ContentType.NameTag;
                } else if (!nametagDefinition.mContent.equals("")) {
                    contentTypeFromString = ContentType.fromString(nametagDefinition.mContent);
                }
            }
            if (contentTypeFromString != ContentType.None) {
                if (this.mLayers[i2] != null && this.mTypes[i2] != contentTypeFromString) {
                    clearLayer(i2);
                }
                if (this.mLayers[i2] == null) {
                    final String strMakeLayerName = makeLayerName(i2);
                    AndroidPanelLayer.ResizeBehavior resizeBehavior2 = AndroidPanelLayer.ResizeBehavior.NONE;
                    AndroidPanelLayer.HitTestingBehavior hitTestingBehavior = AndroidPanelLayer.HitTestingBehavior.NOT_HIT_TESTABLE;
                    AndroidPanelLayer.Shape shape = AndroidPanelLayer.Shape.Flat;
                    OCTheme oCTheme = new OCTheme(getShellFeatureSets().hasFeature("systemThemeSetting-v2"));
                    if ((getContext().getResources().getConfiguration().uiMode & 48) == 16) {
                        int i3 = oCTheme.mThemeVersion;
                        if (i3 == 2) {
                            i = com.oculus.common.ocui.R.style.QdsPanelAppTheme_Light;
                        } else if (i3 == 3) {
                            i = com.oculus.common.ocui.R.style.QdsInteractionsPanelAppTheme_Light;
                        } else {
                            i = com.oculus.common.ocui.R.style.PanelAppTheme_Light;
                        }
                    } else {
                        int i4 = oCTheme.mThemeVersion;
                        if (i4 == 2) {
                            i = com.oculus.common.ocui.R.style.QdsPanelAppTheme;
                        } else if (i4 == 3) {
                            i = com.oculus.common.ocui.R.style.QdsInteractionsPanelAppTheme;
                        } else {
                            i = com.oculus.common.ocui.R.style.PanelAppTheme;
                        }
                    }
                    this.mLayers[i2] = ensurePanelLayer(strMakeLayerName, new AndroidPanelLayer.Spec(strMakeLayerName, 450, 120, resizeBehavior2, hitTestingBehavior, shape, 0.0f, 0.0f, 0.5f, false, i), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.shellhomeux.ShellHomeUXPanelApp.1
                        @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                        public final View createView(Context context) {
                            ConstraintLayout constraintLayout;
                            if (contentTypeFromString == ContentType.MirrorCTA) {
                                constraintLayout = (MirrorCTAView) LayoutInflater.from(context).inflate(R.layout.mirror_cta_view, (ViewGroup) null);
                            } else {
                                constraintLayout = (NametagView) LayoutInflater.from(context).inflate(R.layout.nametag_view, (ViewGroup) null);
                                NametagView nametagView = (NametagView) constraintLayout;
                                nametagView.mNameContainer = (ConstraintLayout) nametagView.findViewById(R.id.nameContainer);
                                nametagView.mNameTextView = (OCTextView) nametagView.findViewById(R.id.nameTextView);
                                nametagView.mMuteIcon = (ImageView) nametagView.findViewById(R.id.muteIcon);
                                nametagView.mPassthroughIcon = (ImageView) nametagView.findViewById(R.id.passthroughIcon);
                                nametagView.mCastIcon = (ImageView) nametagView.findViewById(R.id.castIcon);
                                if (NametagView.mMuteIconSpacerSize < 0.001d) {
                                    NametagView.mMuteIconSpacerSize = ((nametagView.getResources().getDimensionPixelSize(R.dimen.muteIconSize) + nametagView.getResources().getDimensionPixelSize(R.dimen.muteIconLeftMargin)) + nametagView.getResources().getDimensionPixelSize(R.dimen.muteIconRightMargin)) / 2.0f;
                                }
                                constraintLayout.setBackgroundColor(Color.parseColor("#00000000"));
                            }
                            constraintLayout.setVisibility(0);
                            ShellHomeUXPanelApp.this.mNametags[i2] = constraintLayout;
                            return constraintLayout;
                        }
                    });
                    AndroidPanelLayer androidPanelLayer = this.mLayers[i2];
                    if (contentTypeFromString == ContentType.NameTag) {
                        resizeBehavior = AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH;
                    } else {
                        resizeBehavior = AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT;
                    }
                    attachResizeLayoutListener(androidPanelLayer, resizeBehavior);
                    this.mTypes[i2] = contentTypeFromString;
                }
                if (contentTypeFromString == ContentType.NameTag) {
                    NametagView nametagView = (NametagView) this.mNametags[i2];
                    nametagView.mAliasText = nametagDefinition.mAliasText;
                    nametagView.mHandleText = nametagDefinition.mHandleText;
                    nametagView.mAliasIcon = nametagDefinition.mAliasIcon;
                    nametagView.mIsCasting = nametagDefinition.mIsCasting;
                    nametagView.mPassthroughVisible = nametagDefinition.mPassthroughVisible;
                    nametagView.mUserId = nametagDefinition.mUserId;
                    nametagView.mDebugMode = z;
                    nametagView.mNameTextView.setText(!TextUtils.isEmpty(nametagView.mHandleText) ? nametagView.mHandleText : nametagView.mAliasText);
                    nametagView.mPassthroughIcon.setVisibility(nametagView.getPassthroughVisible() ? 0 : 8);
                    nametagView.mCastIcon.setVisibility(nametagView.getIsCasting() ? 0 : 8);
                    nametagView.mMuteIcon.setVisibility(nametagView.getIsMuting() ? 0 : 8);
                    ConstraintLayout.LayoutParams layoutParams = (ConstraintLayout.LayoutParams) nametagView.mNameContainer.getLayoutParams();
                    layoutParams.leftMargin = (int) Math.floor(nametagView.getIsMuting() ? 0.0d : NametagView.mMuteIconSpacerSize);
                    layoutParams.rightMargin = (int) Math.ceil(nametagView.getIsMuting() ? 0.0d : NametagView.mMuteIconSpacerSize);
                    nametagView.mNameContainer.setLayoutParams(layoutParams);
                    nametagView.setBackgroundColor(Color.parseColor(nametagView.mDebugMode ? "#FF00FF00" : "#00000000"));
                }
            } else if (this.mLayers[i2] != null) {
                clearLayer(i2);
            }
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void onForeground() {
        super.onForeground();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void onBackground() {
        super.onBackground();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        return nativeCreateInstance(450L, 120L);
    }
}
