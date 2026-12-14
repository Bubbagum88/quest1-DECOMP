package com.oculus.vrshell.panels.accessibility;

import android.content.res.Resources;
import android.graphics.Rect;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityNode;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes3.dex */
public class AccessibilityNodeTreeGenerator {
    public static final String TAG = "AccessibilityNodeTreeGenerator";
    public static boolean sAccessReflectionAttempted;
    public static AccessibilityNodeInfoVirtualAccess sAccessibilityNodeInfoVirtualAccess;
    public final List<AccessibilityMode> accessibilityModes;
    public final Map<Object, String> generatedIds = AnonymousClass001.A0p();

    public interface AccessibilityNodeInfoVirtualAccess {
        long getChildId(AccessibilityNodeInfo accessibilityNodeInfo, int i) throws IllegalAccessException, InvocationTargetException;

        int getVirtualDescendantId(AccessibilityNodeInfo accessibilityNodeInfo, long j) throws IllegalAccessException, InvocationTargetException;
    }

    /* loaded from: classes2.dex */
    public static class AccessibilityNodeInfoVirtualAccessReflectionImpl implements AccessibilityNodeInfoVirtualAccess {
        public static Method getChildId;
        public static Method getVirtualDescendantId;

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.AccessibilityNodeInfoVirtualAccess
        public long getChildId(AccessibilityNodeInfo accessibilityNodeInfo, int i) throws IllegalAccessException, InvocationTargetException {
            return C1Ge.A06(getChildId.invoke(accessibilityNodeInfo, AnonymousClass001.A1a(i)));
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.AccessibilityNodeInfoVirtualAccess
        public int getVirtualDescendantId(AccessibilityNodeInfo accessibilityNodeInfo, long j) throws IllegalAccessException, InvocationTargetException {
            return C1Gc.A07(getVirtualDescendantId.invoke(accessibilityNodeInfo, C1Gc.A1b(j)));
        }

        public AccessibilityNodeInfoVirtualAccessReflectionImpl() throws NoSuchMethodException {
            getChildId = AccessibilityNodeInfo.class.getDeclaredMethod("getChildId", Integer.class);
            getVirtualDescendantId = AccessibilityNodeInfo.class.getDeclaredMethod("getVirtualDescendantId", Long.class);
        }
    }

    public interface NodeGenerator {
        List<NodeGenerator> getChildren();

        String getId();

        @Nullable
        AccessibilityNodeInfo getInfo();
    }

    public class ViewNodeGenerator implements NodeGenerator {
        public final View view;

        public ViewNodeGenerator(View view) {
            this.view = view;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            if (this.view.getId() == -1) {
                return AccessibilityNodeTreeGenerator.this.createIdFor(this.view);
            }
            try {
                View view = this.view;
                return view.getResources().getResourceName(view.getId());
            } catch (Resources.NotFoundException unused) {
                return AccessibilityNodeTreeGenerator.this.createIdFor(this.view);
            }
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        @Nullable
        public AccessibilityNodeInfo getInfo() {
            return this.view.createAccessibilityNodeInfo();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List<NodeGenerator> getChildren() {
            ArrayList A0m = AnonymousClass001.A0m();
            ArrayList<View> A0m2 = AnonymousClass001.A0m();
            this.view.addChildrenForAccessibility(A0m2);
            Iterator<View> it = A0m2.iterator();
            while (it.hasNext()) {
                View next = it.next();
                AccessibilityNodeProvider accessibilityNodeProvider = next.getAccessibilityNodeProvider();
                AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator = AccessibilityNodeTreeGenerator.this;
                if (accessibilityNodeProvider == null) {
                    A0m.add(accessibilityNodeTreeGenerator.new ViewNodeGenerator(next));
                } else {
                    A0m.add(accessibilityNodeTreeGenerator.new VirtualNodeHostGenerator(next, accessibilityNodeProvider));
                }
            }
            return A0m;
        }
    }

    public class VirtualNodeGenerator implements NodeGenerator {
        public final AccessibilityNodeProvider provider;
        public final VirtualView virtualView;

        public VirtualNodeGenerator(VirtualView virtualView, AccessibilityNodeProvider accessibilityNodeProvider) {
            this.virtualView = virtualView;
            this.provider = accessibilityNodeProvider;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List<NodeGenerator> getChildren() {
            if (AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess == null) {
                if (!AccessibilityNodeTreeGenerator.sAccessReflectionAttempted) {
                    AccessibilityNodeTreeGenerator.sAccessReflectionAttempted = true;
                    try {
                        AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess = new AccessibilityNodeInfoVirtualAccessReflectionImpl();
                    } catch (NoSuchMethodException e) {
                        Log.e(AccessibilityNodeTreeGenerator.TAG, "Cannot access AccessibilityNodeInfo virtual child methods", e);
                        return Collections.emptyList();
                    }
                }
                return Collections.emptyList();
            }
            if (this.virtualView.node != null) {
                ArrayList A0m = AnonymousClass001.A0m();
                for (int i = 0; i < this.virtualView.node.getChildCount(); i++) {
                    try {
                        int virtualDescendantId = AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess.getVirtualDescendantId(this.virtualView.node, AccessibilityNodeTreeGenerator.sAccessibilityNodeInfoVirtualAccess.getChildId(this.virtualView.node, i));
                        AccessibilityNodeInfo createAccessibilityNodeInfo = this.provider.createAccessibilityNodeInfo(virtualDescendantId);
                        if (createAccessibilityNodeInfo != null) {
                            A0m.add(AccessibilityNodeTreeGenerator.this.new VirtualNodeGenerator(new VirtualView(this.virtualView.hostId, createAccessibilityNodeInfo, virtualDescendantId), this.provider));
                        }
                    } catch (IllegalAccessException | InvocationTargetException e2) {
                        Log.e(AccessibilityNodeTreeGenerator.TAG, "Could not get child id", e2);
                    }
                }
                return A0m;
            }
            return Collections.emptyList();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            String viewIdResourceName = this.virtualView.node.getViewIdResourceName();
            VirtualView virtualView = this.virtualView;
            if (viewIdResourceName != null) {
                return C03K.A0C(virtualView.hostId, ":", viewIdResourceName);
            }
            return AccessibilityNodeTreeGenerator.this.createIdFor(new Pair(virtualView.hostId, Integer.valueOf(virtualView.virtualId)));
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        @Nullable
        public AccessibilityNodeInfo getInfo() {
            return this.virtualView.node;
        }
    }

    public class VirtualNodeHostGenerator implements NodeGenerator {
        public final String id;
        public final AccessibilityNodeInfo node;
        public final VirtualNodeGenerator virtualNodeGenerator;

        public VirtualNodeHostGenerator(View view, AccessibilityNodeProvider accessibilityNodeProvider) {
            String id = AccessibilityNodeTreeGenerator.this.new ViewNodeGenerator(view).getId();
            this.id = id;
            AccessibilityNodeInfo createAccessibilityNodeInfo = accessibilityNodeProvider.createAccessibilityNodeInfo(-1);
            this.node = createAccessibilityNodeInfo;
            this.virtualNodeGenerator = AccessibilityNodeTreeGenerator.this.new VirtualNodeGenerator(new VirtualView(id, createAccessibilityNodeInfo, -1), accessibilityNodeProvider);
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public List<NodeGenerator> getChildren() {
            return this.virtualNodeGenerator.getChildren();
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        public String getId() {
            return this.id;
        }

        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.NodeGenerator
        @Nullable
        public AccessibilityNodeInfo getInfo() {
            return this.node;
        }
    }

    public static class VirtualView {
        public final String hostId;
        public final AccessibilityNodeInfo node;
        public final int virtualId;

        public VirtualView(String str, AccessibilityNodeInfo accessibilityNodeInfo, int i) {
            this.hostId = str;
            this.node = accessibilityNodeInfo;
            this.virtualId = i;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String createIdFor(Object obj) {
        String str = this.generatedIds.get(obj);
        if (str != null) {
            return str;
        }
        String A0p = C1Gc.A0p();
        this.generatedIds.put(obj, A0p);
        return A0p;
    }

    public AccessibilityNodeTreeGenerator(List<AccessibilityMode> list) {
        this.accessibilityModes = list;
    }

    private void visit(NodeGenerator nodeGenerator, List<PanelAccessibilityNode> list) {
        AccessibilityNodeInfo info = nodeGenerator.getInfo();
        if (info != null) {
            Iterator<AccessibilityMode> it = this.accessibilityModes.iterator();
            while (it.hasNext()) {
                if (it.next().isNodeImportant(info)) {
                    ArrayList A0m = AnonymousClass001.A0m();
                    Iterator<NodeGenerator> it2 = nodeGenerator.getChildren().iterator();
                    while (it2.hasNext()) {
                        visit(it2.next(), A0m);
                    }
                    PanelAccessibilityNode.Info.Builder builder = new PanelAccessibilityNode.Info.Builder(nodeGenerator.getId());
                    for (AccessibilityInfoVisitor accessibilityInfoVisitor : AccessibilityInfoVisitor.values()) {
                        Iterator<AccessibilityMode> it3 = this.accessibilityModes.iterator();
                        while (true) {
                            if (it3.hasNext()) {
                                AccessibilityMode next = it3.next();
                                if (next.requiresInfoFromVisitor(accessibilityInfoVisitor) && next.isNodeImportant(info)) {
                                    accessibilityInfoVisitor.visit(builder, info);
                                    break;
                                }
                            }
                        }
                    }
                    list.add(new PanelAccessibilityNode(builder.build(), A0m));
                    return;
                }
            }
        }
        Iterator<NodeGenerator> it4 = nodeGenerator.getChildren().iterator();
        while (it4.hasNext()) {
            visit(it4.next(), list);
        }
    }

    public PanelAccessibilityNode generate(View view) {
        ArrayList A0m = AnonymousClass001.A0m();
        visit(new ViewNodeGenerator(view), A0m);
        if (A0m.size() == 1) {
            return A0m.get(0);
        }
        view.getGlobalVisibleRect(new Rect());
        return new PanelAccessibilityNode(new PanelAccessibilityNode.Info(createIdFor(this), null, null), A0m);
    }

    @VisibleForTesting
    public AccessibilityNodeTreeGenerator(List<AccessibilityMode> list, AccessibilityNodeInfoVirtualAccess accessibilityNodeInfoVirtualAccess) {
        this.accessibilityModes = list;
        sAccessibilityNodeInfoVirtualAccess = accessibilityNodeInfoVirtualAccess;
        sAccessReflectionAttempted = false;
    }
}
