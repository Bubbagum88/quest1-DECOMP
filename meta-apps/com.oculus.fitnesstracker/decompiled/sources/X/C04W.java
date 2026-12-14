package X;

import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import java.util.Arrays;
import java.util.HashSet;

/* renamed from: X.04W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04W {
    public static final HashSet A00;
    public static final int[] A01 = {8, 4, 5, 1, 3, 0, 2};
    public static final int[] A02 = {8, 7, 6, 4, 5, 1, 3, 0, 2};

    static {
        String[] strArr = new String[46];
        System.arraycopy(new String[]{"alignSelf", "alignItems", "collapsable", "flex", "flexBasis", "flexDirection", "flexGrow", "rowGap", "columnGap", "gap", "flexShrink", "flexWrap", "justifyContent", "alignContent", "display", TooltipDefinition.TOOLTIP_POSITION_KEY, "right", "top", "bottom", "left", "start", "end", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "height", "minWidth", "maxWidth", "minHeight"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"maxHeight", "margin", "marginVertical", "marginHorizontal", "marginLeft", "marginRight", "marginTop", "marginBottom", "marginStart", "marginEnd", "padding", "paddingVertical", "paddingHorizontal", "paddingLeft", "paddingRight", "paddingTop", "paddingBottom", "paddingStart", "paddingEnd"}, 0, strArr, 27, 19);
        A00 = new HashSet(Arrays.asList(strArr));
    }
}
